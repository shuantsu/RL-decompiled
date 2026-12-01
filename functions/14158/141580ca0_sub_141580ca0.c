/* sub_141580ca0 @ 0x141580ca0
 * 366 bytes, 24 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141580cf1 sub_141621d70
 *   0x141580d04 class_142027670::class_142027670 (2)
 *   0x141580d39 sub_14157ac90
 *   0x141580d52 sub_1413c5580
 *   0x141580d65 sub_14157ac90
 *   0x141580d73 sub_1413c5580
 *   0x141580d7d sub_141621d70
 *   0x141580d90 class_142027670::class_142027670 (2)
 *   0x141580dff sub_141543270
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: i64@rax sub_141580ca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141580ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416134c0_1 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14157ac90_1 * */
    uint64_t f0x48_64; /* struct s_141580ca0_32 * */
    uint64_t f0x50_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580ca0_0) == 88, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141580ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580ca0_32) == 28, "");

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

// 0x141580ca0 sub_141580ca0 (366 bytes)
// likely: the result (heuristic)
uint64_t sub_141580ca0(struct s_141580ca0_0 *a1, void *a2)
{
    struct s_1416134c0_1 *v1;
    struct s_14157ac90_1 *v2;
    struct s_141580ca0_32 *v3, *v6;
    struct s_14157ac90_1 *v4;
    struct class_142029dc8 *v5, *v10, *v11;
    uint32_t v7, v9, v12;
    void *v8;

    v1 = (struct s_1416134c0_1 *)a1->f0x28_64;
    v2 = (struct s_14157ac90_1 *)a1->f0x50_64;
    if (v2 != NULL) {
        if (a1->f0x40_64 != 0) {
            v3 = (struct s_141580ca0_32 *)a1->f0x48_64;
            if (v3 != NULL) {
                v3->f0x18_32 = v3->f0x18_32 + 1;
                v4 = (struct s_14157ac90_1 *)a1->f0x40_64;
                v5 = (struct class_142029dc8 *)sub_141621d70(v1);
                if (v5 != NULL) {
                    class_142027670__ctor_2((struct class_142027670 *)v5, v1);
                    v5->vt = (void *)&g_142029dc8;
                    v5->f0x40_64 = 0;
                    v5->f0x48_64 = 0;
                    v5->f0x50_64 = 0;
                    v5->f0x58_64 = 0;
                    v5->f0x60_64 = 0;
                    v5->f0x68_64 = 0;
                }
                sub_14157ac90((void *)v5 + 64, v4);
                v6 = (struct s_141580ca0_32 *)v5->f0x48_64;
                if (v6 != NULL) {
                    v7 = v6->f0x18_32;
                    v6->f0x18_32 = v7 - 1;
                    if (v7 == 1) {
                        sub_1413c5580(v6);
                    }
                }
                v5->f0x48_64 = (uint64_t)v3;
                v3->f0x18_32 = v3->f0x18_32 + 1;
                v8 = (void *)sub_14157ac90((void *)v5 + 80, v2);
                v9 = v3->f0x18_32;
                v3->f0x18_32 = v9 - 1;
                if (v9 != 1) goto L_b14;
                v8 = (void *)sub_1413c5580(v3);
                goto L_b14;
            }
        }
    }
    v5 = (struct class_142029dc8 *)sub_141621d70(v1);
    if (v5 == NULL) {
        v8 = (void *)v5;
    } else {
        class_142027670__ctor_2((struct class_142027670 *)v5, v1);
        v5->vt = (void *)&g_142029dc8;
        v5->f0x40_64 = 0;
        v5->f0x48_64 = 0;
        v5->f0x50_64 = 0;
        v5->f0x58_64 = 0;
        v5->f0x60_64 = 0;
        v5->f0x68_64 = 0;
        v8 = NULL;
    }
L_b14:
    v10 = *(ptr_u *)a2;
    if (v5 == v10) {
        return (uint64_t)v8;
    }
    if (v10 == NULL) {
        *(ptr_u *)a2 = v5;
        return (uint64_t)v8;
    }
    if (((uint8_t)(uint64_t)v10 & 1) != 0) {
        v11 = (void *)v10 - 1;
        *(ptr_u *)a2 = v11;
        *(ptr_u *)a2 = v5;
        return (uint64_t)v11;
    }
    v12 = v10->f0x20_32;
    if ((v12 & 0x3fffff) == 0) {
        v8 = (void *)(uint64_t)v12;
    } else {
        v10->f0x20_32 = v12 - 1;
        v8 = (void *)sub_141543270(v10);
    }
    *(ptr_u *)a2 = v5;
    return (uint64_t)v8;
}
