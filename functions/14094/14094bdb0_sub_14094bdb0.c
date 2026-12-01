/* sub_14094bdb0 @ 0x14094bdb0
 * 171 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094bde1 sub_1405cd270
 *   0x14094be25 sub_140733ef0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14094bdb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14094bdb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14094bdb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[748];
    uint64_t f0x778_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094bdb0_0) == 1920, "");

struct s_14094bdb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14094bdb0_33 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140733ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094bdb0_32) == 112, "");

struct s_14094bdb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14094bdb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094bdb0_33) == 136, "");

struct s_140733ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094bdb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1912];
    uint64_t f0x778_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094bdb0_34) == 1920, "");

// 0x14094bdb0 sub_14094bdb0 (171 bytes)
// likely: the result (heuristic)
uint64_t sub_14094bdb0(struct s_14094bdb0_0 *a1)
{
    struct s_14094bdb0_32 *v1;
    uint64_t v2;
    struct s_14094bdb0_33 *v3;

    if ((int32_t)a1->f0x488_32 < 1) {
        return a1->f0x778_64;
    }
    v1 = *(ptr_u *)a1->f0x480_64;
    if (v1->f0x68_64 == 0 || v1 == NULL) {
        return a1->f0x778_64;
    }
    v2 = sub_1405cd270();
    if (v2 == 0) {
        return *(uint64_u *)(sub_140733ef0(*(uint64_u *)(*(uint64_u *)a1->f0x480_64 + 104)) + 1912);
    }
    v3 = (struct s_14094bdb0_33 *)v1->f0x50_64;
    while (v3 != NULL) {
        if ((uint64_t)v3 == v2) {
            return *(uint64_u *)(sub_140733ef0(*(uint64_u *)(*(uint64_u *)a1->f0x480_64 + 104)) + 1912);
        }
        v3 = (struct s_14094bdb0_33 *)v3->f0x80_64;
    }
    return a1->f0x778_64;
}
