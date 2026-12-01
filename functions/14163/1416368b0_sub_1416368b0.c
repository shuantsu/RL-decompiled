/* sub_1416368b0 @ 0x1416368b0
 * 209 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416368f8 sub_14163d850
 *   0x14163690c sub_14163dba0
 *   0x141636920 sub_141636990
 *   0x14163693f sub_141572050
 *   0x14163696c sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416368b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416368b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416368b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416368b0_2) == 12, "");

struct s_1416368b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1416368b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416368b0_1) == 152, "");

struct s_1416368b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64; /* struct s_14163d850_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416368b0_0) == 136, "");

struct s_1416368b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416368b0_32) == 136, "");

struct s_14163d850_0; /* likely: accessed elsewhere (types.h) */

struct s_141636990_3; /* likely: accessed elsewhere (types.h) */

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_1416368b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416368b0_33) == 28, "");

// 0x1416368b0 sub_1416368b0 (209 bytes)
// likely: the result (heuristic)
void *sub_1416368b0(struct s_1416368b0_0 *a1, struct s_1416368b0_1 *a2, struct s_1416368b0_2 *a3)
{
    int32_t v1;
    struct s_1416368b0_32 *v2;
    void *v3;
    struct s_141636990_3 *v4;
    uint64_t v5, v6, v7;
    struct s_1416368b0_33 *v8;
    uint32_t v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a3->f0x0_32;
    v2 = (struct s_1416368b0_32 *)a2->f0x90_64;
    if (v1 != 0) {
        v3 = (void *)(v2->f0x80_64 + (int64_t)v1 * 24);
    } else {
        v3 = (void *)v2 + 200;
    }
    v4 = (struct s_141636990_3 *)sub_14163d850(a1->f0x80_64, *(uint32_u *)v3, v3 + 8);
    sub_141636990((void *)a1 + 40, &shadow_0, sub_14163dba0(a2, &shadow_1, (int64_t)(int32_t)a3->f0x8_32), v4);
    v5 = shadow_0;
    if ((int64_t)v5 < 0) {
        v6 = 0;
    } else {
        v7 = a1->f0x28_64;
        if (v5 >= v7) {
            v6 = a1->f0x38_64 + 16 + ((uint32_t)v5 - v7) * 56;
        } else {
            v6 = sub_141572050(a1->f0x30_64, v5);
        }
    }
    v8 = (struct s_1416368b0_33 *)shadow_1;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    return (void *)v6;
}
