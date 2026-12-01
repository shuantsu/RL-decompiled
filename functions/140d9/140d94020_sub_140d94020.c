/* sub_140d94020 @ 0x140d94020
 * 324 bytes, 11 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9405d (indirect)
 *   0x140d94086 (indirect)
 *   0x140d940b1 (indirect)
 *   0x140d940dd (indirect)
 *   0x140d94123 enum AKRESULT AK::SoundEngine::SeekOnEvent(wchar_t const*, uint64_t, int, bool, unsigned int)
 *   0x140d9414f sub_140396550
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e317a0 u"SeekOnEventMusic: Event=%s, Time=%.3f, PlayingID=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d94020(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d94020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d94020_1) == 48, "");

struct s_140d94020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d94020_32) == 1888, "");

struct s_140d94020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d94020_33) == 116, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d94020 sub_140d94020 (324 bytes)
// likely: that there is no result (heuristic)
void sub_140d94020(uint64_t a1, struct s_140d94020_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v11;
    uint64_t v2, v4, v7, v12;
    struct s_140d94020_32 *v8;
    float v9;
    struct s_140d94020_33 *v10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = *(ptr_u *)&g_1424fb810;
    v9 = as_f32(shadow_1);
    v10 = (struct s_140d94020_33 *)shadow_3;
    if (v8 == NULL) {
        return;
    }
    v11 = (void *)v8->f0x758_64;
    if (v11 == NULL) {
        return;
    }
    if (VCALL(v11, 86)(v11) /* likely */ == 0) {
        return;
    }
    if (v10->f0x70_32 == 0) {
        v12 = (uint64_t)&g_141a682c0;
    } else {
        v12 = v10->f0x68_64;
        if (v12 == 0) {
            return;
        }
    }
    AK__SoundEngine__SeekOnEvent_wchar_t_const_ptr_uint64_t_int_bool_unsigned_int(v12, 1, f32_to_i32_trunc(v9 * 1000.0f), 0, 0);
    sub_140396550(*(uint64_u *)&g_1422b1420, 1121, u"SeekOnEventMusic: Event=%s, Time=%.3f, PlayingID=%d", v12, (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v9)), 0) /* likely */;
    return;
}
