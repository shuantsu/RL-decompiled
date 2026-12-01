/* sub_141580bd0 @ 0x141580bd0
 * 197 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141580bf4 (indirect)
 *   0x141580c01 sub_141621d70
 *   0x141580c14 class_142027670::class_142027670 (2)
 *   0x141580c7d sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: i64@rax sub_141580bd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141580bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141580bd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580bd0_0) == 48, "");

struct s_141580bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141580bd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580bd0_32) == 136, "");

struct s_141580bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580bd0_33) == 72, "");

struct s_141580bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580bd0_34) == 208, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

// 0x141580bd0 sub_141580bd0 (197 bytes)
// likely: the result (heuristic)
uint64_t sub_141580bd0(struct s_141580bd0_0 *a1, void *a2)
{
    void *v1;
    struct s_1416134c0_1 *v2;
    struct class_142029dc8 *v3, *v5, *v6;
    uint64_t v4;
    uint32_t v7;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 64);
    v2 = *(ptr_u *)(VCALL(v1, 12)(v1) /* likely */ + 200);
    v3 = (struct class_142029dc8 *)sub_141621d70(v2);
    if (v3 == NULL) {
        v4 = (uint64_t)v3;
    } else {
        class_142027670__ctor_2((struct class_142027670 *)v3, v2);
        v3->vt = (void *)&g_142029dc8;
        v3->f0x40_64 = 0;
        v3->f0x48_64 = 0;
        v3->f0x50_64 = 0;
        v3->f0x58_64 = 0;
        v3->f0x60_64 = 0;
        v3->f0x68_64 = 0;
        v4 = 0;
    }
    v5 = *(ptr_u *)a2;
    if (v3 == v5) {
        return v4;
    }
    if (v5 == NULL) {
        *(ptr_u *)a2 = v3;
        return v4;
    }
    if (((uint8_t)(uint64_t)v5 & 1) != 0) {
        v6 = (void *)v5 - 1;
        *(ptr_u *)a2 = v6;
        *(ptr_u *)a2 = v3;
        return (uint64_t)v6;
    }
    v7 = v5->f0x20_32;
    if ((v7 & 0x3fffff) == 0) {
        v4 = v7;
    } else {
        v5->f0x20_32 = v7 - 1;
        v4 = sub_141543270(v5);
    }
    *(ptr_u *)a2 = v3;
    return v4;
}
