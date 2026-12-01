/* sub_141084630 @ 0x141084630
 * 277 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410846a9 sub_140fb8fd0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe88 g_14238fe88 read 4
 * interface:
 *   signature: void sub_141084630(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141084630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141084630_32 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084630_0) == 108, "");

struct s_141084630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084630_1) == 16, "");

struct s_141084630_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084630_32) == 36, "");

// 0x141084630 sub_141084630 (277 bytes)
// likely: that there is no result (heuristic)
void sub_141084630(struct s_141084630_0 *a1, struct s_141084630_1 *a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1, v3, v4;
    struct s_141084630_32 *v2;
    uint64_t v5;

    v1 = a5;
    v2 = (struct s_141084630_32 *)a1->f0x60_64;
    if ((uint64_t)v2 == (uint64_t)a1->f0x68_32 * 56 + (uint64_t)v2) {
        return;
    }
    do {
        if (v2->f0x10_32 == 0) goto continue_b9;
        if (!(f32_sqrt(v2->f0x20_f32) * v2->f0x14_f32 > *(float_u *)&g_14238fe88)) goto continue_b9;
        v3 = a2->f0x8_32;
        if (v3 >= a2->f0xc_32) {
            if ((uint8_t)sub_140fb8fd0(a2) == 0 || v3 >= a2->f0xc_32) goto continue_b9;
        }
        v4 = a2->f0x8_32;
        a2->f0x8_32 = v4 + 1;
        v5 = ((uint64_t)v4 << 5) + a2->f0x0_64;
        if (v5 != 0) {
            *(uint32_u *)(v5 + 8) = v2->f0x10_32;
            *(float_u *)(v5 + 12) = f32_sqrt(v2->f0x20_f32) * v2->f0x14_f32 * a3;
            *(uint64_u *)v5 = v2->f0x0_64 != -1 ? v2->f0x0_64 : 0xfffffffffffffffc;
            *(float_u *)(v5 + 20) = a4;
            *(uint32_u *)(v5 + 24) = v1;
            *(uint32_u *)(v5 + 16) = 1;
        }
    continue_b9:
        v2 = (void *)v2 + 56;
    } while ((uint64_t)v2 != (uint64_t)a1->f0x68_32 * 56 + a1->f0x60_64);
    return;
}
