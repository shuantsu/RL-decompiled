/* sub_140dff250 @ 0x140dff250
 * 276 bytes, 14 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dff294 (indirect)
 *   0x140dff2c0 (indirect)
 *   0x140dff2f7 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dff250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dff250_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dff250_1) == 48, "");

struct s_140dff250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[223];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dff250_0) == 388, "");

// 0x140dff250 sub_140dff250 (276 bytes)
// likely: that there is no result (heuristic)
void sub_140dff250(struct s_140dff250_0 *a1, struct s_140dff250_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8;
    uint64_t v2, v3, v5, v10;
    bool v7;
    uint32_t v9, v11;
    int32_t v12, v13;
    float v14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = shadow_0 != 0;
    v8 = v6 + 1;
    shadow_0 = v7;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 != 65) {
        v9 = v7;
    } else {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
        v9 = shadow_0;
    }
    if ((a1->f0x90_8 & 2) == 0) {
        if (v9 != 0) {
            v11 = a1->f0x170_32;
            *(uint32_u *)a3 = v11;
            return;
        }
        v12 = a1->f0x180_32;
        if (v12 == 0) {
            v11 = a1->f0x170_32;
            *(uint32_u *)a3 = v11;
            return;
        }
        v13 = shadow_1;
        if (v13 >= 0 && v13 < v12) {
            v14 = *(float_u *)(a1->f0x178_64 + ((int64_t)v13 << 2));
            if (f32_unordered(v14, 0.0f) || f32_lessgreater(v14, 0.0f)) {
                *(float_u *)a3 = v14;
                return;
            }
        }
        v11 = a1->f0x170_32;
    } else {
        v11 = 0;
    }
    *(uint32_u *)a3 = v11;
    return;
}
