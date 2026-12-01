/* sub_1415e3930 @ 0x1415e3930
 * 244 bytes, 13 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e3958 sub_141621d70
 *   0x1415e396b class_142027670::class_142027670
 *   0x1415e3985 sub_14163cf10
 *   0x1415e39ea sub_141543270
 * tail calls:
 *   sub_14157ac90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420434e8 g_1420434e8 stored
 * interface:
 *   signature: void sub_1415e3930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e3930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415e3930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3930_0) == 48, "");

struct s_1415e3930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415e3930_35 * */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3930_32) == 208, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_1420434e8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_1415e3930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14163cf10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3930_33) == 136, "");

struct s_14163cf10_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e3930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3930_34) == 36, "");

struct s_1415e3930_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3930_35) == 432, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x1415e3930 sub_1415e3930 (244 bytes)
// likely: that there is no result (heuristic)
void sub_1415e3930(struct s_1415e3930_0 *a1, void *a2)
{
    struct s_1416134c0_1 *v1;
    struct class_1420434e8 *v2, *v4;
    struct s_1415e3930_34 *v3;
    uint32_t v5;

    v1 = *(ptr_u *)(a1->f0x28_64 + 200);
    v2 = (struct class_1420434e8 *)sub_141621d70(v1);
    if (v2 != NULL) {
        class_142027670__ctor((struct class_142027670 *)v2, v1);
        v2->vt = (void *)&g_1420434e8;
        v3 = (struct s_1415e3930_34 *)sub_14163cf10(*(uint64_u *)(v2->f0x28_64 + 128));
        v2->f0x40_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
        }
        v2->f0x48_64 = 0;
        v2->f0x50_64 = 0;
        v2->f0x58_64 = 0;
        v2->f0x60_64 = 0;
        v2->f0x68_64 = 0;
        v2->f0x70_64 = 0;
    }
    v4 = *(ptr_u *)a2;
    if (v2 == v4) {
        sub_14157ac90(*(uint64_u *)a2 + 64, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 424)); return;
    }
    if (v4 == NULL) {
        *(ptr_u *)a2 = v2;
        sub_14157ac90(*(uint64_u *)a2 + 64, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 424)); return;
    }
    if (((uint8_t)(uint64_t)v4 & 1) == 0) {
        v5 = v4->f0x20_32;
        if ((v5 & 0x3fffff) != 0) {
            v4->f0x20_32 = v5 - 1;
            sub_141543270(v4);
        }
    } else {
        *(ptr_u *)a2 = (void *)v4 - 1;
    }
    *(ptr_u *)a2 = v2;
    sub_14157ac90(*(uint64_u *)a2 + 64, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 424)); return;
}
