/* sub_140e91310 @ 0x140e91310
 * 152 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e91345 (indirect)
 *   0x140e9134f sub_140f03710
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142515720 g_142515720 read 8
 * interface:
 *   signature: void sub_140e91310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f03710_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e91310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91310_1) == 48, "");

struct s_140f03710_0; /* likely: accessed elsewhere (types.h) */

struct s_140e91310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140e91310_33 * */
    uint8_t _pad_0x60[392];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91310_32) == 492, "");

struct s_140e91310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91310_33) == 476, "");

// 0x140e91310 sub_140e91310 (152 bytes)
// likely: that there is no result (heuristic)
void sub_140e91310(struct s_140f03710_0 *a1, struct s_140e91310_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t v4;
    struct s_140e91310_32 *v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    sub_140f03710(a1, 1, /*out xmm0*/ &v4);
    if (!(as_f32((uint32_t)v4) >= 0.0f)) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v5 = *(ptr_u *)&g_142515720;
    *(float_u *)a3 = 1.0f / *(float_u *)(v5->f0x58_64 + 472) * as_f32((uint32_t)v_sitof32x4((uint128_t)v5->f0x1e8_32)) - as_f32((uint32_t)v4);
    return;
}
