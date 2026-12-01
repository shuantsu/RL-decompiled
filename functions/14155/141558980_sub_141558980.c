/* sub_141558980 @ 0x141558980
 * 251 bytes, 8 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415589ae (indirect)
 *   0x1415589bb sub_141621d70
 *   0x1415589ce class_142027670::class_142027670 (2)
 *   0x141558a02 sub_14164b510
 *   0x141558a3b sub_141625d40
 *   0x141558a54 (indirect)
 *   0x141558a65 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: void sub_141558980(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141558980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141558980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558980_0) == 48, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_141558980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141558980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558980_32) == 136, "");

struct s_141558980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141558980_35 * */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558980_33) == 72, "");

struct s_141558980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558980_34) == 208, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_141558980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141558980_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558980_35) == 512, "");

struct s_141558980_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558980_36) == 92, "");

struct s_141558980_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558980_37) == 28, "");

// 0x141558980 sub_141558980 (251 bytes)
// likely: that there is no result (heuristic)
void sub_141558980(struct s_141558980_0 *a1, struct s_14164b510_0 *a2, uint32_t a3, struct s_141625d40_0 *a4)
{
    void *v1;
    struct s_1416134c0_1 *v2;
    struct class_142029dc8 *v3;
    struct s_141558980_36 *v4;
    struct s_141558980_37 *v5;
    uint32_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 64);
    v2 = *(ptr_u *)(VCALL(v1, 12)(v1) /* likely */ + 200);
    v3 = (struct class_142029dc8 *)sub_141621d70(v2);
    if (v3 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v3, v2);
        v3->vt = (void *)&g_142029dc8;
        v3->f0x40_64 = 0;
        v3->f0x48_64 = 0;
        v3->f0x50_64 = 0;
        v3->f0x58_64 = 0;
        v3->f0x60_64 = 0;
        v3->f0x68_64 = 0;
    }
    sub_14164b510(a2, v3);
    v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
    shadow_0 = (uint64_t)v4 + 64;
    v4->f0x58_32 = v4->f0x58_32 + 1;
    if (a3 != 0) {
        sub_141625d40(a4, shadow_2, &shadow_0);
    }
    VCALL(a1, 36)(a1, v3, 4, &shadow_0) /* likely */;
    v5 = (struct s_141558980_37 *)shadow_0;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    return;
}
