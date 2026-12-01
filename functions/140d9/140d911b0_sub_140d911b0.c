/* sub_140d911b0 @ 0x140d911b0
 * 512 bytes, 20 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d911f2 (indirect)
 *   0x140d91221 (indirect)
 *   0x140d9124c (indirect)
 *   0x140d91282 (indirect)
 *   0x140d91341 enum AKRESULT AK::SoundEngine::SeekOnEvent(wchar_t const*, uint64_t, int, bool, unsigned int)
 *   0x140d91373 sub_140396550
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e31730 u"SeekOnEvent: ObjID=%d Event=%s, Time=%.3f, PlayingID=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d911b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d911b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d911b0_1) == 48, "");

struct s_140d911b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[103];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d911b0_0) == 300, "");

struct s_140d911b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d911b0_32) == 1888, "");

struct s_140d911b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d911b0_33) == 116, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d911b0 sub_140d911b0 (512 bytes)
// likely: that there is no result (heuristic)
void sub_140d911b0(struct s_140d911b0_0 *a1, struct s_140d911b0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v12;
    uint64_t v2, v3, v5, v8, v14, v16, v18;
    struct s_140d911b0_32 *v9;
    float v10;
    struct s_140d911b0_33 *v11;
    int32_t v13;
    int64_t v15;
    uint32_t v17;
    struct s_140d911b0_0 *v19;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_3) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = *(ptr_u *)&g_1424fb810;
    v10 = as_f32(shadow_1);
    v11 = (struct s_140d911b0_33 *)shadow_3;
    if (v9 == NULL) {
        return;
    }
    v12 = (void *)v9->f0x758_64;
    if (v12 == NULL) {
        return;
    }
    if (VCALL(v12, 86)(v12) /* likely */ == 0 || (a1->f0xb8_8 & 2) == 0 || v11 == NULL) {
        return;
    }
    v13 = a1->f0x128_32 - 1;
    if (v13 < 0) {
        return;
    }
    v14 = (int64_t)v13 << 4;
    v15 = v13;
    do {
        v16 = v14 + a1->f0x120_64;
        if (*(uint64_u *)v16 != (uint64_t)v11) goto continue_b15;
        v17 = *(uint32_u *)(v16 + 8);
        if (v11->f0x70_32 == 0) {
            v18 = (uint64_t)&g_141a682c0;
        } else {
            v18 = v11->f0x68_64;
            if (v18 == 0) goto continue_b15;
        }
        v19 = (struct s_140d911b0_0 *)(a1 != NULL ? (uint64_t)a1 : 2);
        AK__SoundEngine__SeekOnEvent_wchar_t_const_ptr_uint64_t_int_bool_unsigned_int(v18, v19, f32_to_i32_trunc(v10 * 1000.0f), 0, v17);
        sub_140396550(*(uint64_u *)&g_1422b1420, 1121, u"SeekOnEvent: ObjID=%d Event=%s, Time=%.3f, PlayingID=%d", v19, v18, (double)v10, v17) /* likely */;
    continue_b15:
        v15 = v15 - 1;
        v14 = v14 - 16;
    } while (v15 > -1);
    return;
}
