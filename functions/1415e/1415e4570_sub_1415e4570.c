/* sub_1415e4570 @ 0x1415e4570
 * 299 bytes, 20 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e4589 sub_1403cd120
 *   0x1415e45d2 sub_141543270
 *   0x1415e45f8 sub_141621d70
 *   0x1415e460b class_142027670::class_142027670
 *   0x1415e4625 sub_14163cf10
 *   0x1415e4674 sub_141543270
 *   0x1415e4686 sub_14157ac90
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420433c8 g_1420433c8 stored
 * interface:
 *   signature: void sub_1415e4570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e4570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416134c0_1 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1403cd120_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e4570_0) == 72, "");

struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct class_1420433c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64, f0x40_64 */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415e4570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14163cf10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e4570_32) == 136, "");

struct s_14163cf10_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e4570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e4570_33) == 36, "");

// 0x1415e4570 sub_1415e4570 (299 bytes)
// likely: that there is no result (heuristic)
void sub_1415e4570(struct s_1415e4570_0 *a1, void *a2)
{
    struct s_14157ac90_1 *v1;
    struct class_1420433c8 *v2, *v5, *v8;
    uint32_t v3, v9;
    struct s_1416134c0_1 *v4;
    struct s_1415e4570_32 *v6;
    struct s_1415e4570_33 *v7;

    v1 = (struct s_14157ac90_1 *)sub_1403cd120(a1->f0x40_64);
    if (v1 == NULL) {
        v2 = *(ptr_u *)a2;
        if (v2 == NULL) {
            return;
        }
        if (((uint8_t)(uint64_t)v2 & 1) != 0) {
            *(ptr_u *)a2 = (void *)v2 - 1;
            *(uint64_u *)a2 = 0;
            return;
        }
        v3 = v2->f0x20_32;
        if ((v3 & 0x3fffff) != 0) {
            v2->f0x20_32 = v3 - 1;
            sub_141543270(v2);
        }
        *(uint64_u *)a2 = 0;
        return;
    }
    v4 = (struct s_1416134c0_1 *)a1->f0x28_64;
    v5 = (struct class_1420433c8 *)sub_141621d70(v4);
    if (v5 != NULL) {
        class_142027670__ctor((struct class_142027670 *)v5, v4);
        v6 = (struct s_1415e4570_32 *)v5->f0x28_64;
        v5->vt = (void *)&g_1420433c8;
        v7 = (struct s_1415e4570_33 *)sub_14163cf10(v6->f0x80_64);
        v5->f0x40_64 = (uint64_t)v7;
        if (v7 != NULL) {
            v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    v8 = *(ptr_u *)a2;
    if (v5 == v8) {
        sub_14157ac90(*(uint64_u *)a2 + 64, v1);
        return;
    }
    if (v8 != NULL) {
        if (((uint8_t)(uint64_t)v8 & 1) == 0) {
            v9 = v8->f0x20_32;
            if ((v9 & 0x3fffff) != 0) {
                v8->f0x20_32 = v9 - 1;
                sub_141543270(v8);
            }
        } else {
            *(ptr_u *)a2 = (void *)v8 - 1;
        }
    }
    *(ptr_u *)a2 = v5;
    sub_14157ac90(*(uint64_u *)a2 + 64, v1);
    return;
}
