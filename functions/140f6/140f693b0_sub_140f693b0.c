/* sub_140f693b0 @ 0x140f693b0
 * 176 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f69411 sub_140536080
 *   0x140f69432 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x142516cc0 g_142516cc0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eb8480 slot 213, class_141eb8b38 slot 213
 * vtable slots:
 *   slot 213 of 0x141eb8480 vtable_141eb8480 [code]
 *   slot 213 of 0x141eb8b38 vtable_141eb8b38 [code]
 * interface:
 *   signature: void sub_140f693b0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141eb7dc8::vf212 at 0x140f5f4e2, through class_141eb7dc8::vf213
 */
struct s_140f693b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
    union { uint32_t f0x3a4_32; float f0x3a4_f32; };
    uint8_t _pad_0x3a8[32];
    uint64_t f0x3c8_64; /* struct s_140f693b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f693b0_0) == 976, "");

struct s_140f693b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2040];
    uint64_t f0x7f8_64; /* struct s_140536080_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f693b0_32) == 2048, "");

struct s_140536080_0; /* likely: accessed elsewhere (types.h) */

// 0x140f693b0 sub_140f693b0 (176 bytes)
// likely: that there is no result (heuristic)
void sub_140f693b0(struct s_140f693b0_0 *a1, uint128_t a2)
{
    uint64_t v1, v5;
    float v2, v3, v6;
    void *v4;

    v1 = a1->f0x3c8_64 + 2040;
    if (*(uint64_u *)v1 == 0) {
        return;
    }
    v2 = f32_min_x86(as_f32((uint32_t)a2), 0.033333335f) * a1->f0x3a0_f32 + a1->f0x3a4_f32;
    if (!(0.0f > v2)) {
        v3 = f32_min_x86(v2, 1.0f);
    } else {
        v3 = 0.0f;
    }
    a1->f0x3a4_f32 = v3;
    v4 = (void *)sub_140536080(*(uint64_u *)v1, 0) /* likely */;
    v5 = *(uint64_u *)(*(uint64_u *)v4 + 1032);
    ((fn_t)v5)(v4, *(uint64_u *)&g_142516cc0, v5) /* likely */;
    v6 = a1->f0x3a4_f32;
    if (v6 >= 1.0f || 0.0f >= v6) {
        a1->f0x3a0_32 = 0;
    }
    return;
}
