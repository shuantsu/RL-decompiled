/* sub_140bcd430 @ 0x140bcd430
 * 174 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcd465 (indirect)
 *   0x140bcd47c QueryPerformanceCounter (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bcd430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcd430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcd430_1) == 48, "");

struct s_140bcd430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    union { uint32_t f0x114_32; float f0x114_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcd430_0) == 280, "");

// 0x140bcd430 sub_140bcd430 (174 bytes)
// likely: that there is no result (heuristic)
void sub_140bcd430(struct s_140bcd430_0 *a1, struct s_140bcd430_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    float v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = a1->f0x114_f32;
    if (v4 > 0.0f) {
        QueryPerformanceCounter(&shadow_0, v4) /* likely */;
        if ((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x110_32)) >= as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x114_32))) {
            *(uint32_u *)a3 = 1;
            return;
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}
