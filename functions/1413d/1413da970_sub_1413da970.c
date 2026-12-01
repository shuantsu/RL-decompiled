/* sub_1413da970 @ 0x1413da970
 * 298 bytes, 9 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413da99c (indirect)
 *   0x1413da9b1 (indirect)
 *   0x1413da9cd (indirect)
 *   0x1413daa8e __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1413da970(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413da970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1413da970_32 * */
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da970_0) == 36, "");

struct s_1413da970_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da970_2) == 24, "");

struct s_1413da970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[96];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da970_32) == 184, "");

// 0x1413da970 sub_1413da970 (298 bytes)
// likely: that there is no result (heuristic)
void sub_1413da970(struct s_1413da970_0 *a1, uint64_t a2, struct s_1413da970_2 *a3)
{
    struct s_1413da970_32 *v1;
    uint64_t v2;
    void *v3, *v4;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1413da970_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = VCALL(&v1->f0x48_64, 9)((void *)v1 + 72) /* likely */;
        v3 = (void *)(a1->f0x18_64 + 176);
        VCALL(v3, 9)(v3, (void *)a1 + 36, &local_38) /* likely */;
        if ((uint32_t)v2 != 0) {
            a3->f0x0_f32 = (as_f32(local_38) - a3->f0x0_f32) * a1->f0x20_f32 + a3->f0x0_f32;
            a3->f0x4_f32 = (as_f32(local_34) - a3->f0x4_f32) * a1->f0x20_f32 + a3->f0x4_f32;
            if ((uint32_t)v2 - 2 <= 1) {
                a3->f0x8_f32 = (as_f32(local_30) - a3->f0x8_f32) * a1->f0x20_f32 + a3->f0x8_f32;
                a3->f0xc_f32 = (as_f32(local_2c) - a3->f0xc_f32) * a1->f0x20_f32 + a3->f0xc_f32;
                if ((uint32_t)v2 == 3) {
                    a3->f0x10_f32 = (as_f32(local_28) - a3->f0x10_f32) * a1->f0x20_f32 + a3->f0x10_f32;
                    a3->f0x14_f32 = (as_f32(local_24) - a3->f0x14_f32) * a1->f0x20_f32 + a3->f0x14_f32;
                }
            }
        }
    } else {
        v4 = (void *)a1->f0x10_64;
        VCALL(v4, 9)(v4) /* likely */;
    }
    return;
}
