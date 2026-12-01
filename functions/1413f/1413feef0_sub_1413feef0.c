/* sub_1413feef0 @ 0x1413feef0
 * 369 bytes, 21 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fef24 (indirect)
 *   0x1413fef3a class_142013370::class_142013370
 *   0x1413fef56 sub_14137a820
 *   0x1413fef63 sub_14135f700
 *   0x1413fef7e sub_14137b150
 *   0x1413fef94 (indirect)
 *   0x1413fefb0 (indirect)
 *   0x1413fefc3 class_142012fc0::class_142012fc0
 *   0x1413fefd8 sub_14137b6f0
 *   0x1413fefeb sub_14137b2b0
 *   0x1413feff8 sub_14135f700
 *   0x1413ff004 sub_14137b9d0
 *   0x1413ff01a sub_14137b5a0
 *   0x1413ff02b sub_14135f700
 *   0x1413ff042 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x1423a1ab0 g_1423a1ab0 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413feef0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413feef0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413feef0_2) == 8, "");

struct s_14137b150_0; /* likely: accessed elsewhere (types.h) */

struct class_142013370; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_142012fc0; /* likely: a class, its layout is in types.h */

struct s_14137b6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b2b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413feef0 sub_1413feef0 (369 bytes)
// likely: the result (heuristic)
void *sub_1413feef0(void *a1, uint32_t a2, struct s_1413feef0_2 *a3, struct s_14137b150_0 *a4)
{
    void *v1, *v7, *v10;
    struct class_142013370 *v2;
    struct class_142013370 *v3;
    struct class_142012fc0 *v4;
    struct s_14135f680_0 *v5;
    bool v6;
    struct class_142012fc0 *v8;
    int32_t v9;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142013370 *)VCALL(v1, 10)(v1, 40, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142013370 *)class_142013370__ctor(v2, a1, a2, a3);
    }
    sub_14137a820(&local_28, &g_1423a1ab0, v3);
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    local_38 = 0;
    local_30 = 0;
    if ((uint32_t)sub_14137b150(a4, &local_38, &local_28) != 3) {
        v4 = (struct class_142012fc0 *)sub_14137b9d0(&local_38);
    } else {
        v5 = (struct s_14135f680_0 *)VCALL(a3, 1)(a3, a1, a2) /* likely */;
        v6 = v5 == NULL;
        if (v6) {
            v4 = NULL;
            sub_14137b2b0(local_30, &g_141f45ceb);
        } else {
            v7 = *(ptr_u *)&g_14251f348;
            v8 = (struct class_142012fc0 *)VCALL(v7, 10)(v7, 64, 0) /* likely */;
            if (v8 == NULL) {
                v4 = NULL;
                sub_14137b2b0(local_30, &g_141f45ceb);
            } else {
                v4 = (struct class_142012fc0 *)class_142012fc0__ctor(v8, v5, &local_28);
                if (v4 == NULL) {
                    sub_14137b2b0(local_30, &g_141f45ceb);
                } else {
                    sub_14137b6f0(local_30, v4);
                }
            }
        }
        if (!v6) {
            sub_14135f700(v5);
        }
    }
    v9 = local_38;
    if (v9 != 1) {
        if (v9 >= 2) {
            sub_14135f700(local_30);
        }
    } else {
        sub_14137b5a0(local_30);
    }
    v10 = (void *)local_28;
    if (v10 != NULL) {
        VCALL(v10, 2)(v10, local_20) /* likely */;
    }
    return (void *)v4;
}
