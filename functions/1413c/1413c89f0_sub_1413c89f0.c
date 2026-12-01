/* sub_1413c89f0 @ 0x1413c89f0
 * 274 bytes, 16 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c8a3c sub_1413c5b40
 *   0x1413c8a87 (indirect)
 *   0x1413c8ae5 sub_1413c5e50
 *   0x1413c8aed sub_14135f700
 * tail calls:
 *   sub_1413c5c90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142010630 g_142010630 stored
 *   0x14251f348 g_14251f348 read 8
 *   0x1425306d0 g_1425306d0 arg
 * interface:
 *   signature: void sub_1413c89f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c89f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c89f0_0) == 128, "");

struct s_1413c89f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c89f0_1) == 16, "");

struct class_142010630; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_32, f0x10_64, f0x14_32, f0x18_32, f0x18_64, f0x1c_32 */

// 0x1413c89f0 sub_1413c89f0 (274 bytes)
// likely: that there is no result (heuristic)
void sub_1413c89f0(struct s_1413c89f0_0 *a1, struct s_1413c89f0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;
    void *v9, *v10;
    struct class_142010630 *v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x70_f32;
    v2 = a2->f0x0_f32;
    if (!f32_unordered(v1, v2) && !f32_lessgreater(v1, v2)) {
        v3 = a1->f0x78_f32;
        v4 = a2->f0x8_f32;
        if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
            v5 = a1->f0x74_f32;
            v6 = a2->f0x4_f32;
            if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
                v7 = a1->f0x7c_f32;
                v8 = a2->f0xc_f32;
                if (!f32_unordered(v7, v8) && !f32_lessgreater(v7, v8)) {
                    v9 = (void *)a1 + 64;
                    if (sub_1413c5b40(v9, 10) == 0) {
                        return;
                    }
                    sub_1413c5c90(v9, 10); return;
                }
            }
        }
    }
    v10 = *(ptr_u *)&g_14251f348;
    shadow_0 = 2;
    v11 = (struct class_142010630 *)VCALL(v10, 14)(v10, a1, 32, &shadow_0) /* likely */;
    if (v11 != NULL) {
        v11->f0x8_64 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_64 = 0;
        v11->vt = (void *)&g_141dfa7f0;
        v11->vt = (void *)&g_142010630;
        v11->f0x8_32 = 1;
    }
    v11->f0x10_32 = a2->f0x0_32;
    v11->f0x14_32 = a2->f0x4_32;
    v11->f0x18_32 = a2->f0x8_32;
    v11->f0x1c_32 = a2->f0xc_32;
    sub_1413c5e50((void *)a1 + 64, &g_1425306d0, v11);
    sub_14135f700(v11);
    return;
}
