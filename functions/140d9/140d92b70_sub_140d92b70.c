/* sub_140d92b70 @ 0x140d92b70
 * 212 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d92ba5 (indirect)
 *   0x140d92bdc (indirect)
 *   0x140d92bfd (indirect)
 *   0x140d92c2c enum AKRESULT AK::SoundEngine::SetDefaultListeners(uint64_t const*, unsigned int)
 *   0x140d92c34 sub_140da8ca0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d92b70(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d92b70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92b70_1) == 48, "");

struct s_140d92b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92b70_32) == 1888, "");

struct s_140d92b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[436];
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92b70_33) == 440, "");

// 0x140d92b70 sub_140d92b70 (212 bytes)
// likely: that there is no result (heuristic)
void sub_140d92b70(uint64_t a1, struct s_140d92b70_1 *a2)
{
    void *v1, *v3, *v5, *v9;
    uint64_t v2, v7;
    bool v4;
    uint32_t v6;
    struct s_140d92b70_32 *v8;
    struct s_140d92b70_33 *v10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = shadow_1 != 0;
    v5 = v3 + 1;
    shadow_1 = v4;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 != 65) {
        v6 = v4;
    } else {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
        v6 = shadow_1;
    }
    v8 = *(ptr_u *)&g_1424fb810;
    if (v8 == NULL) {
        return;
    }
    v9 = (void *)v8->f0x758_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_140d92b70_33 *)VCALL(v9, 86)(v9) /* likely */;
    if (v10 != NULL) {
        if (v6 != v10->f0x1b4_32) {
            v10->f0x1b4_32 = v6;
            shadow_3 = 3;
            AK__SoundEngine__SetDefaultListeners(&shadow_3, 1);
        }
        sub_140da8ca0(v10);
    }
    return;
}
