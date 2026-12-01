/* sub_140364e70 @ 0x140364e70
 * 265 bytes, 6 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140364ebc (indirect)
 *   0x140364ed3 _wtof (import)
 *   0x140364eec wcsstr (import)
 *   0x140364f03 _wtof (import)
 *   0x140364f1a wcsstr (import)
 *   0x140364f28 _wtof (import)
 *   0x140364f53 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b5f514 g_141b5f514 arg
 *   0x141b5f518 g_141b5f518 arg
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140364e70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140364e70_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140364e70_2) == 12, "");

struct s_140364e70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140364e70_1) == 48, "");

// 0x140364e70 sub_140364e70 (265 bytes)
// likely: that there is no result (heuristic)
void sub_140364e70(uint64_t a1, struct s_140364e70_1 *a2, struct s_140364e70_2 *a3)
{
    void *v1;
    uint64_t v2, v3, v5, v8, v9, v10;
    float v4, v6, v7;
    uint64_t local_48;
    uint8_t local_40[8];

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v3 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
    v4 = (float)as_f64((uint64_t)_wtof(v3) /* likely */);
    v5 = wcsstr(v3, &g_141b5f514) /* likely */;
    if (v5 == 0) {
        v6 = 0.0f;
        v7 = 0.0f;
    } else {
        v8 = v5 + 2;
        v6 = (float)as_f64((uint64_t)_wtof(v8) /* likely */);
        v9 = wcsstr(v8, &g_141b5f518) /* likely */;
        if (v9 == 0) {
            v7 = 0.0f;
        } else {
            v7 = (float)as_f64((uint64_t)_wtof(v9 + 2) /* likely */);
        }
    }
    a3->f0x0_f32 = v4;
    a3->f0x4_f32 = v6;
    a3->f0x8_f32 = v7;
    *(uint64_u *)local_40 = 0;
    v10 = local_48;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
