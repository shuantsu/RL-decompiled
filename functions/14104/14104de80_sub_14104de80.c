/* sub_14104de80 @ 0x14104de80
 * 300 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104dedc void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14104df6a (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14104de80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14104de80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14104de80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104de80_32 * */
    uint64_t f0x8_64; /* struct s_14104de80_32 * */
    uint64_t f0x10_64; /* struct s_14104de80_32 * */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104de80_0) == 40, "");

struct s_14104de80_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104de80_3) == 16, "");

struct s_14104de80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14104de80_34 * */
    uint8_t _pad_0x70[76];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[16];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104de80_1) == 212, "");

struct s_14104de80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104de80_32 * */
    uint64_t f0x8_64; /* struct s_14104de80_1 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104de80_32) == 33, "");

struct s_14104de80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104de80_35 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104de80_33) == 25, "");

struct s_14104de80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104de80_34) == 20, "");

struct s_14104de80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[220];
    uint16_t f0xdc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104de80_35) == 222, "");

// 0x14104de80 sub_14104de80 (300 bytes)
// likely: the result (heuristic)
int32_t sub_14104de80(struct s_14104de80_0 *a1, struct s_14104de80_1 *a2, void *a3, struct s_14104de80_3 *a4)
{
    struct s_14104de80_32 *v1, *v3, *v4, *v5, *v6, *v7;
    struct s_14104de80_33 *v2;
    uint64_t v8, v11;
    void *v9;
    uint32_t v10;

    v1 = (struct s_14104de80_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = NULL;
        do {
            v3 = (struct s_14104de80_32 *)v1->f0x0_64;
            v2 = (uint64_t)a2 == v1->f0x8_64 ? (void *)v1 + 8 : v2;
            v1 = v3;
        } while (v1 != NULL);
        if (v2 != NULL) goto L_b13;
    }
    v4 = (struct s_14104de80_32 *)a1->f0x10_64;
    if (v4 == NULL) {
        v4 = (struct s_14104de80_32 *)AK__MemoryMgr__Malloc(v4, 40) /* likely */;
        if (v4 == NULL) {
            return 2;
        }
        if ((uint64_t)v4 != 0xfffffffffffffff8) {
            v4->f0x8_64 = 0;
            v4->f0x10_64 = 0;
            v4->f0x18_64 = 0;
            v4->f0x20_8 = 0;
        }
        v4->f0x0_64 = a1->f0x10_64;
        a1->f0x10_64 = (uint64_t)v4;
    }
    v5 = (struct s_14104de80_32 *)a1->f0x8_64;
    if (v5 != NULL) {
        v5->f0x0_64 = (uint64_t)v4;
    } else {
        a1->f0x0_64 = (uint64_t)v4;
    }
    v6 = (struct s_14104de80_32 *)a1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v6;
    a1->f0x10_64 = v6->f0x0_64;
    v6->f0x0_64 = 0;
    a1->f0x24_32 = a1->f0x24_32 + 1;
    v7 = (struct s_14104de80_32 *)a1->f0x8_64;
    if ((uint64_t)v7 == 0xfffffffffffffff8) {
        return 2;
    }
    v7->f0x8_64 = (uint64_t)a2;
    a2->f0xbc_32 = a2->f0xbc_32 + 1;
    v8 = v7->f0x8_64 + 208;
    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    v2 = (void *)v7 + 8;
L_b13:
    v9 = (void *)a4->f0x8_64;
    if (v9 != NULL) {
        v10 = v2->f0x10_32;
        VCALL(v9, 0)(v9, (void *)v2 + 8, *(uint32_u *)(a2->f0x68_64 + 16)) /* likely */;
        if (v2->f0x18_8 == 0 && v2->f0x10_32 > v10) {
            v11 = v2->f0x0_64 + 220;
            *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
            v2->f0x18_8 = 1;
        }
    }
    return 1;
}
