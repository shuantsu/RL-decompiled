/* sub_141543270 @ 0x141543270
 * 231 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154329e (indirect)
 * tail calls:
 *   sub_141543150
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141543270(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141543270_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543270_0) == 36, "");

struct s_141543270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141543270_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543270_32) == 32, "");

// 0x141543270 sub_141543270 (231 bytes)
// likely: the result (heuristic)
uint64_t sub_141543270(struct s_141543270_0 *a1)
{
    uint32_t v1, v3, v4, v8;
    uint64_t v2, v5;
    struct s_141543270_32 *v6;
    void *v7;

    v1 = a1->f0x20_32;
    v2 = a1->f0x8_64 & 0xfffffffffffffffc;
    if ((v1 & 0x3fffff) == 0) {
        if (((uint8_t)(v1 >> 25) & 1) != 0) {
            VCALL(a1, 2)(a1) /* likely */;
        }
        v3 = a1->f0x20_32;
        if (((uint8_t)(v3 >> 24) & 1) == 0) {
            return sub_141543150(a1);
        }
        a1->f0x20_32 = v3 | 0x800000;
        return v3 >> 24;
    }
    v4 = v1 & 0x70000000;
    if (v4 == 0x30000000) {
        return v4;
    }
    if ((v1 & 0x81000000) != 0) {
        a1->f0x20_32 = (v1 & 0xbfffffff) | 0x30000000;
    } else if ((*(uint8_t *)(v2 + 148) & 8) == 0) {
        v5 = (((uint64_t)(a1->f0x8_32 & 3) + 1) << 4) + v2;
        a1->f0x10_64 = *(uint64_u *)v5;
        a1->f0x18_64 = 0;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v6->f0x18_64 = (uint64_t)a1;
        }
        v7 = (void *)(v5 + 8);
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
        *(ptr_u *)v5 = a1;
        v8 = (a1->f0x20_32 & 0xfffffff) | 0xb0000000;
        a1->f0x20_32 = v8;
        return v8;
    }
    return v4;
}
