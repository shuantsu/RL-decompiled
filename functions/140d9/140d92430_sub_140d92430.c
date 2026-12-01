/* sub_140d92430 @ 0x140d92430
 * 294 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9246b (indirect)
 *   0x140d92491 (indirect)
 *   0x140d924b7 (indirect)
 *   0x140d924e2 (indirect)
 *   0x140d9250b sub_140396550
 *   0x140d9252e sub_140da6e00
 *   0x140d92541 sub_140da5a80
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e32810 u"UAkDevice::SetSwitch - SourceActor is NULL"
 *   0x141e32870 u"UAkDevice::SetSwitch - Key is empty"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d92430(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d92430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92430_1) == 48, "");

struct s_140da6e00_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140da5a80_0; /* likely: accessed elsewhere (types.h) */

// 0x140d92430 sub_140d92430 (294 bytes)
// likely: that there is no result (heuristic)
void sub_140d92430(uint64_t a1, struct s_140d92430_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v9, v11, v12, v14;
    struct s_140da6e00_0 *v10;
    struct s_140da5a80_0 *v13;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_18 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v5 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        v9 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v9, a2, 0) /* likely */;
    }
    v10 = (struct s_140da6e00_0 *)local_18;
    v11 = shadow_1;
    v12 = shadow_3;
    if (v10 != NULL) {
        if (v12 != 0) {
            v13 = (struct s_140da5a80_0 *)sub_140da6e00(v10);
            if (v13 != NULL) {
                sub_140da5a80(v13, v12, v11);
            }
            return;
        }
        v14 = (uint64_t)u"UAkDevice::SetSwitch - Key is empty";
    } else {
        v14 = (uint64_t)u"UAkDevice::SetSwitch - SourceActor is NULL";
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 775, v14) /* likely */;
    return;
}
