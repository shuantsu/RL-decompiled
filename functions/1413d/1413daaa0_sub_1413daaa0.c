/* sub_1413daaa0 @ 0x1413daaa0
 * 179 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413daacc (indirect)
 *   0x1413daade (indirect)
 *   0x1413daaff (indirect)
 *   0x1413dab47 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1413daaa0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413daaa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1413daaa0_32 * */
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413daaa0_0) == 36, "");

struct s_1413daaa0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413daaa0_2) == 8, "");

struct s_1413daaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[96];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413daaa0_32) == 184, "");

// 0x1413daaa0 sub_1413daaa0 (179 bytes)
// likely: that there is no result (heuristic)
void sub_1413daaa0(struct s_1413daaa0_0 *a1, uint64_t a2, struct s_1413daaa0_2 *a3)
{
    struct s_1413daaa0_32 *v1;
    uint64_t v2;
    void *v3, *v4;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_30[16];

    v1 = (struct s_1413daaa0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = VCALL(&v1->f0x48_64, 8)((void *)v1 + 72) /* likely */;
        v3 = (void *)(a1->f0x18_64 + 176);
        VCALL(v3, 8)(v3, (void *)a1 + 36, &local_48, local_30) /* likely */;
        if ((uint32_t)v2 != 0) {
            a3->f0x0_f32 = (as_f32(local_48) - a3->f0x0_f32) * a1->f0x20_f32 + a3->f0x0_f32;
            a3->f0x4_f32 = (as_f32(local_44) - a3->f0x4_f32) * a1->f0x20_f32 + a3->f0x4_f32;
        }
    } else {
        v4 = (void *)a1->f0x10_64;
        VCALL(v4, 8)(v4) /* likely */;
    }
    return;
}
