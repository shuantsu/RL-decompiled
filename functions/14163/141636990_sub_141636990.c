/* sub_141636990 @ 0x141636990
 * 252 bytes, 18 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416369b6 sub_141636a90
 *   0x1416369fc sub_141572050
 *   0x141636a3f sub_14163f0a0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141636990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161dc10_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141636990_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636990_3) == 64, "");

struct s_141636990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141572050_0 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636990_0) == 24, "");

struct s_141636990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141636990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636990_32) == 16, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_141636990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636990_33) == 64, "");

// 0x141636990 sub_141636990 (252 bytes)
// likely: the result (heuristic)
void *sub_141636990(struct s_141636990_0 *a1, void *a2, void *a3, struct s_141636990_3 *a4)
{
    uint64_t v1, v3, v4, v8;
    uint32_t v2;
    struct s_141636990_32 *v5;
    struct s_141636990_33 *v6;
    bool v7;

    v1 = sub_141636a90(a1, a3);
    if (v1 == 0) {
        *(uint64_u *)a2 = 0xffffffffffffffff;
        return a2;
    }
    v2 = (int64_t)(a4->f0x28_64 << 60) >> 60;
    v3 = *(uint32_u *)v1;
    for (;;) {
        v4 = a1->f0x0_64;
        if (v3 < v4) {
            v5 = (struct s_141636990_32 *)sub_141572050(a1->f0x8_64, v3);
        } else {
            v5 = (struct s_141636990_32 *)(a1->f0x10_64 + 16 + ((uint32_t)v3 - v4) * 56);
        }
        v6 = (struct s_141636990_33 *)v5->f0x8_64;
        if ((uint32_t)((int64_t)(v6->f0x28_64 << 60) >> 60) == v2) {
            if (v2 == 1) break;
            if (v2 == 3) {
                v7 = (void *)a4 == v6;
            } else {
                v7 = v6->f0x38_64 == a4->f0x38_64;
            }
            if (v7) break;
        }
        v8 = a1->f0x0_64;
        if (v3 >= v8) {
            v3 = *(uint64_u *)((v3 - v8) * 56 + a1->f0x10_64 + 8);
        } else {
            v3 = sub_14163f0a0(a1->f0x8_64, v3);
        }
        if ((int64_t)v3 <= -1) {
            *(uint64_u *)a2 = 0xffffffffffffffff;
            return a2;
        }
    }
    *(uint64_u *)a2 = v3;
    return a2;
}
