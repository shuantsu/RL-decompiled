/* sub_140664420 @ 0x140664420
 * 350 bytes, 13 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066446a (indirect)
 *   0x140664492 (indirect)
 *   0x1406644d6 (indirect)
 *   0x14066450d (indirect)
 *   0x140664559 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140664420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140664420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664420_1) == 48, "");

// 0x140664420 sub_140664420 (350 bytes)
// likely: that there is no result (heuristic)
void sub_140664420(void *a1, struct s_140664420_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v9, *v11;
    uint64_t v2, v3, v5, v8, v13, v15;
    uint32_t v6, v12;
    bool v10;
    float v14, v16, v17;
    uint8_t local_38[8];
    uint32_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_38) /* likely */;
    v6 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v6 & 2) != 0) {
        *(uint64_u *)local_38 = 0;
        local_30 = 0;
    }
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = v6 & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = shadow_1 != 0;
    v11 = v9 + 1;
    shadow_1 = v10;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 != 65) {
        v12 = v10;
    } else {
        v13 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v13, a2, 0) /* likely */;
        v12 = shadow_1;
    }
    v14 = *(float_u *)local_38;
    if (f32_unordered(v14, 0.0f)) {
        v15 = (uint64_t)local_38;
    } else if (f32_lessgreater(v14, 0.0f)) {
        v15 = (uint64_t)local_38;
    } else {
        v16 = *(float_u *)&local_38[4];
        if (f32_unordered(v16, 0.0f)) {
            v15 = (uint64_t)local_38;
        } else if (f32_lessgreater(v16, 0.0f)) {
            v15 = (uint64_t)local_38;
        } else {
            v17 = as_f32(local_30);
            if (f32_unordered(v17, 0.0f)) {
                v15 = (uint64_t)local_38;
            } else if (f32_lessgreater(v17, 0.0f)) {
                v15 = (uint64_t)local_38;
            } else {
                v15 = 0;
            }
        }
    }
    *(uint32_u *)a3 = (uint32_t)VCALL(a1, 220)(a1, shadow_3, 0, v15, v12) /* likely */;
    return;
}
