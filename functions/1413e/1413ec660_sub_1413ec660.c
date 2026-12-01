/* sub_1413ec660 @ 0x1413ec660
 * 188 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ec6c4 (indirect)
 *   0x1413ec6ec (indirect)
 *   0x1413ec6fb sub_1413751c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413ec660(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ec660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1413ec660_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ec660_32) == 56, "");

struct s_1413ec660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1413ec660_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ec660_33) == 56, "");

struct s_1413ec660_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ec660_34) == 32, "");

struct s_1413ec660_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ec660_35) == 32, "");

// 0x1413ec660 sub_1413ec660 (188 bytes)
// likely: the result (heuristic)
int8_t sub_1413ec660(void *a1, void *a2)
{
    struct s_1413ec660_32 *v1, *v5;
    struct s_1413ec660_33 *v2;
    uint32_t v3;
    struct s_1413ec660_34 *v4;
    uint64_t v6;
    void *v7;
    struct s_1413ec660_35 *v8;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    if ((void *)v1 == v2) {
        return 1;
    }
    v3 = (*(uint32_u *)(v2->f0x30_64 + 28) | v2->f0x18_32) ^ (*(uint32_u *)(v1->f0x30_64 + 28) | v1->f0x18_32);
    if ((v3 & 0x313) != 0) {
        return 0;
    }
    if ((*(uint64_u *)(v2->f0x20_64 & 0xfffffffffffffffc) & 0x7fffffffffffffff) == 0) {
        v4 = (struct s_1413ec660_34 *)v2->f0x30_64;
        VCALL(v4, 1)(v4, v3, v2, v1) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = v5->f0x20_64 & 0xfffffffffffffffc;
    if ((*(uint64_u *)v6 & 0x7fffffffffffffff) != 0) {
        v7 = (void *)(v6 + 12);
    } else {
        v8 = (struct s_1413ec660_35 *)v5->f0x30_64;
        VCALL(v8, 1)(v8, /*out rax*/ &v7) /* likely */;
    }
    if ((uint32_t)sub_141373b20(v7) /* likely */ == 0) {
        return 1;
    }
    return 0;
}
