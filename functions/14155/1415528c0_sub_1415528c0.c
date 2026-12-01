/* sub_1415528c0 @ 0x1415528c0
 * 409 bytes, 28 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141552914 sub_141621d70
 *   0x141552927 class_142027670::class_142027670 (2)
 *   0x14155295d sub_14157ac90
 *   0x141552976 sub_1413c5580
 *   0x141552989 sub_14157ac90
 *   0x141552997 sub_1413c5580
 *   0x1415529a1 sub_141621d70
 *   0x1415529b4 class_142027670::class_142027670 (2)
 *   0x141552a12 sub_141543270
 *   0x141552a3e (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 addr|stored
 * interface:
 *   signature: i64@rax sub_1415528c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415528c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416134c0_1 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14157ac90_1 * */
    uint64_t f0x48_64; /* struct s_1415528c0_32 * */
    uint64_t f0x50_64; /* struct s_14157ac90_1 * */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415528c0_0) == 104, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415528c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415528c0_32) == 28, "");

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

// 0x1415528c0 sub_1415528c0 (409 bytes)
// likely: the result (heuristic)
uint64_t sub_1415528c0(struct s_1415528c0_0 *a1, void *a2)
{
    struct s_1416134c0_1 *v1;
    struct s_14157ac90_1 *v2;
    struct s_1415528c0_32 *v3, *v6;
    struct s_14157ac90_1 *v4;
    struct class_142029dc8 *v5, *v10;
    uint32_t v7, v9, v11;
    uint64_t v8, v12, v13;
    void *v14;

    v1 = (struct s_1416134c0_1 *)a1->f0x28_64;
    v2 = (struct s_14157ac90_1 *)a1->f0x50_64;
    if (v2 != NULL) {
        if (a1->f0x40_64 != 0) {
            v3 = (struct s_1415528c0_32 *)a1->f0x48_64;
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
                v6 = (struct s_1415528c0_32 *)v5->f0x48_64;
                if (v6 != NULL) {
                    v7 = v6->f0x18_32;
                    v6->f0x18_32 = v7 - 1;
                    if (v7 == 1) {
                        sub_1413c5580(v6);
                    }
                }
                v5->f0x48_64 = (uint64_t)v3;
                v3->f0x18_32 = v3->f0x18_32 + 1;
                v8 = sub_14157ac90((void *)v5 + 80, v2);
                v9 = v3->f0x18_32;
                v3->f0x18_32 = v9 - 1;
                if (v9 != 1) goto L_b14;
                v8 = sub_1413c5580(v3);
                goto L_b14;
            }
        }
    }
    v5 = (struct class_142029dc8 *)sub_141621d70(v1);
    if (v5 == NULL) {
        v8 = (uint64_t)v5;
        v5 = NULL;
    } else {
        class_142027670__ctor_2((struct class_142027670 *)v5, v1);
        v5->vt = (void *)&g_142029dc8;
        v5->f0x40_64 = 0;
        v5->f0x48_64 = 0;
        v5->f0x50_64 = 0;
        v5->f0x58_64 = 0;
        v5->f0x60_64 = 0;
        v5->f0x68_64 = 0;
        v8 = (uint64_t)&g_142029dc8;
    }
L_b14:
    v10 = *(ptr_u *)a2;
    if (v5 != v10) {
        if (v10 != NULL) {
            if (((uint8_t)(uint64_t)v10 & 1) == 0) {
                v11 = v10->f0x20_32;
                if ((v11 & 0x3fffff) == 0) {
                    v8 = v11;
                } else {
                    v10->f0x20_32 = v11 - 1;
                    v8 = sub_141543270(v10);
                }
            } else {
                v8 = (uint64_t)v10 - 1;
                *(uint64_u *)a2 = v8;
            }
        }
        *(ptr_u *)a2 = v5;
    }
    v12 = a1->f0x60_64;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = *(ptr_u *)(a1->f0x58_64 + (v13 << 3));
            v8 = VCALL(v14, 44)(v14, v5) /* likely */;
            v13 = v13 + 1;
        } while (v13 < v12);
    }
    return v8;
}
