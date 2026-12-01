/* sub_1410292e0 @ 0x1410292e0
 * 199 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141029349 sub_141009200
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410292e0(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410292e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint8_t _pad_0x30c[92];
    uint64_t f0x368_64; /* pointer */
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410292e0_0) == 884, "");

struct s_141006ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410292e0 sub_1410292e0 (199 bytes)
// likely: that there is no result (heuristic)
void sub_1410292e0(struct s_1410292e0_0 *a1, float a2)
{
    float v1, v3;
    void *v2;

    v1 = f32_min_x86(f32_max_x86(a2, 0.0f), 100.0f);
    if (!f32_lessgreater(v1, a1->f0x308_f32)) {
        return;
    }
    v2 = (void *)a1->f0x368_64;
    if ((uint64_t)v2 != (uint64_t)v2 + ((uint64_t)a1->f0x370_32 << 3)) {
        do {
            sub_141009200(*(uint64_u *)v2, v1, a1);
            v2 = v2 + 8;
        } while ((uint64_t)v2 != a1->f0x368_64 + ((uint64_t)a1->f0x370_32 << 3));
    }
    v3 = f32_max_x86(v1, 0.0f);
    if (v3 > 100.0f) {
        v3 = 100.0f;
    }
    if ((as_u32(v3) & 0x7fffffff) <= 0x7f7fffff) {
        a1->f0x308_f32 = v3;
    }
    return;
}
