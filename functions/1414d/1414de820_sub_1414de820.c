/* sub_1414de820 @ 0x1414de820
 * 309 bytes, 22 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414de851 sub_14137ef70
 *   0x1414de875 (indirect)
 *   0x1414de894 (indirect)
 *   0x1414de8a3 class_142010358::class_142010358
 *   0x1414de8b7 (indirect)
 *   0x1414de8c8 (indirect)
 *   0x1414de8d2 sub_14135f700
 *   0x1414de8dd sub_141375930
 *   0x1414de8fc (indirect)
 *   0x1414de923 sub_14135f700
 *   0x1414de933 sub_1414de480
 *   0x1414de93e sub_141384a50
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414de820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c0e0; /* likely: a class, its layout is in types.h */

struct s_1414de820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1414de820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de820_0) == 24, "");

struct class_142010358; /* likely: a class, its layout is in types.h */

struct s_1414de820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_1414de820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de820_32) == 80, "");

struct s_1414de820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413c0710_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de820_33) == 48, "");

struct s_1413c0710_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414de820 sub_1414de820 (309 bytes)
// likely: that there is no result (heuristic)
void sub_1414de820(struct s_1414de820_0 *a1, struct class_14201c0e0 *a2)
{
    void *v1, *v6, *v7;
    uint8_t v2, v3, v5;
    struct s_14135f700_0 *v4;
    struct class_142010358 *v8;
    struct class_142010358 *v9;
    struct s_1414de820_32 *v10;
    struct s_1414de820_33 *v11;
    struct s_1413c0710_1 *v12;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    *(uint32_u *)shadow_1 = 0;
    v1 = (void *)a2 + 24;
    v2 = (uint8_t)sub_14137ef70(v1, 0, shadow_1);
    if (v2 == 0 || *(uint8_t *)shadow_1 == 0) {
        if (sub_141375930(v1) == 0 || v2 != 0) {
            v3 = 0;
            v4 = *(ptr_u *)shadow_1;
            v5 = 0;
        } else {
            v6 = (void *)(a1->f0x10_64 + 16);
            v4 = (struct s_14135f700_0 *)VCALL(v6, 3)(v6, 21) /* likely */;
            if (v4 == NULL) {
                v3 = 1;
                v5 = 0;
            } else {
                v3 = 1;
                v5 = 1;
            }
        }
        if ((v3 & 1) != 0 && v4 != NULL) {
            sub_14135f700(v4);
        }
        if (v5 == 0) {
            sub_141384a50(a1->f0x10_64, a2);
        } else {
            sub_1414de480(a1, a2);
        }
    } else {
        v7 = *(ptr_u *)&g_14251f348;
        v8 = (struct class_142010358 *)VCALL(v7, 10)(v7, 152, 0) /* likely */;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v10 = (struct s_1414de820_32 *)a1->f0x10_64;
            v11 = (struct s_1414de820_33 *)v10->f0x48_64;
            v12 = (struct s_1413c0710_1 *)v11->f0x28_64;
            v9 = (struct class_142010358 *)class_142010358__ctor(v8, v12, VCALL(&v10->f0x10_64, 0)((void *)v10 + 16, v11) /* likely */, 0);
        }
        VCALL(a1, 31)(a1, a2, v9) /* likely */;
        a2->vt->vf0(a2, 1) /* likely */;
        if (v9 != NULL) {
            sub_14135f700(v9);
        }
    }
    return;
}
