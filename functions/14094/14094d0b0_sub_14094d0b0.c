/* sub_14094d0b0 @ 0x14094d0b0
 * 241 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094d0e4 sub_1405cd270
 *   0x14094d121 sub_140733ef0
 * structure: 7 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14094d0b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14094d0b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14094d0b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1004];
    uint32_t f0x3ec_32;
    uint8_t _pad_0x3f0[144];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[1052];
    uint32_t f0x8a8_32;
    uint32_t f0x8ac_32;
    uint32_t f0x8b0_32;
    uint32_t f0x8b4_32;
    uint32_t f0x8b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d0b0_0) == 2236, "");

struct s_14094d0b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d0b0_1) == 28, "");

struct s_14094d0b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14094d0b0_33 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140733ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d0b0_32) == 112, "");

struct s_14094d0b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14094d0b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d0b0_33) == 136, "");

struct s_140733ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x14094d0b0 sub_14094d0b0 (241 bytes)
// likely: the result (heuristic)
struct s_14094d0b0_1 *sub_14094d0b0(struct s_14094d0b0_0 *a1, struct s_14094d0b0_1 *a2)
{
    struct s_14094d0b0_32 *v1;
    uint64_t v2;
    struct s_14094d0b0_33 *v3;
    uint32_t v4, v5, v6, v7;

    if ((int32_t)a1->f0x488_32 >= 1) {
        v1 = *(ptr_u *)a1->f0x480_64;
        if (v1 != NULL) {
            if (v1->f0x68_64 != 0) {
                v2 = sub_1405cd270();
                if (v2 != 0) {
                    v3 = (struct s_14094d0b0_33 *)v1->f0x50_64;
                    if (v3 == NULL) goto L_b10;
                    while ((uint64_t)v3 != v2) {
                        v3 = (struct s_14094d0b0_33 *)v3->f0x80_64;
                        if (v3 == NULL) goto L_b10;
                    }
                }
                a1 = (struct s_14094d0b0_0 *)sub_140733ef0(*(uint64_u *)(*(uint64_u *)a1->f0x480_64 + 104));
            }
        }
    L_b10:;
    }
    v4 = a1->f0x3ec_32;
    v5 = v4 >> 1;
    v6 = ((v5 ^ a2->f0x4_32) & 1) ^ a2->f0x4_32;
    v7 = ((v4 >> 3) ^ a2->f0xc_32) & 1;
    a2->f0x0_32 = a1->f0x8a8_32;
    a2->f0xc_32 = a2->f0xc_32 ^ v7;
    a2->f0x4_32 = ((v6 ^ v5) & 2) ^ v6;
    a2->f0x8_32 = a1->f0x8ac_32;
    a2->f0x10_32 = a1->f0x8b0_32;
    a2->f0x14_32 = a1->f0x8b8_32;
    a2->f0x18_32 = a1->f0x8b4_32;
    return a2;
}
