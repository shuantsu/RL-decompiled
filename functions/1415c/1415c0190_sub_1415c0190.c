/* sub_1415c0190 @ 0x1415c0190
 * 263 bytes, 19 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c01b1 sub_141621d70
 *   0x1415c01c1 class_14203b458::class_14203b458
 *   0x1415c01ef sub_1415c0ab0
 *   0x1415c0204 sub_1415c0c60
 *   0x1415c0233 sub_141543270
 *   0x1415c0255 sub_141650600
 *   0x1415c025c sub_141650390
 *   0x1415c027d sub_141543270
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415c0190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415c0190_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415c0190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0190_0) == 48, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_14203b458; /* likely: a class, its layout is in types.h */

struct s_1415c0190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0190_32) == 36, "");

struct s_1415c0190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0190_33) == 36, "");

// 0x1415c0190 sub_1415c0190 (263 bytes)
// likely: that there is no result (heuristic)
void sub_1415c0190(struct s_1415c0190_0 *a1, void *a2)
{
    struct s_1416134c0_1 *v1;
    struct class_14203b458 *v2;
    struct s_1415c0190_32 *v3, *v5;
    struct s_1415c0190_33 *v4;
    uint32_t v6, v7, v8;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1416134c0_1 *)a1->f0x28_64;
    v2 = (struct class_14203b458 *)sub_141621d70(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1415c0190_32 *)class_14203b458__ctor(v2, v1);
    }
    shadow_0 = 0;
    local_28 = 0;
    local_20 = 0;
    sub_1415c0ab0(a1, &shadow_0);
    v4 = (struct s_1415c0190_33 *)shadow_0;
    sub_1415c0c60(v3, &local_28, v4);
    v5 = *(ptr_u *)a2;
    if (v3 != v5) {
        if (v5 != NULL) {
            if (((uint8_t)(uint64_t)v5 & 1) == 0) {
                v6 = v5->f0x20_32;
                if ((v6 & 0x3fffff) != 0) {
                    v5->f0x20_32 = v6 - 1;
                    sub_141543270(v5);
                }
            } else {
                *(ptr_u *)a2 = (void *)v5 - 1;
            }
        }
        *(ptr_u *)a2 = v3;
    }
    v7 = local_28;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    if (v4 != NULL && ((uint8_t)(uint64_t)v4 & 1) == 0) {
        v8 = v4->f0x20_32;
        if ((v8 & 0x3fffff) != 0) {
            v4->f0x20_32 = v8 - 1;
            sub_141543270(v4);
        }
    }
    return;
}
