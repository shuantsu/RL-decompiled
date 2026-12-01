/* sub_140b50480 @ 0x140b50480
 * 286 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5051f (indirect)
 *   0x140b50571 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140b50480(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55638; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x140_32, f0x180_32, f0x184_32, f0x1c0_64, f0x1c8_64, f0x12c0_32 */

struct s_140b50480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50480_32) == 641, "");

// 0x140b50480 sub_140b50480 (286 bytes)
// likely: that there is no result (heuristic)
void sub_140b50480(struct class_141d55638 *a1)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3, v6;

    if (a1->f0x180_32 != 0 || a1->f0x140_32 == 0) {
        return;
    }
    if ((*(uint8_t *)(a1->f0x130_64 + 640) & 8) == 0) {
        if (5.0f > a1->f0x184_f32) {
            if (*(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x12c0_32 << 4) + 424) == 0) {
                return;
            }
        }
        v1 = (void *)a1 + (int64_t)(int32_t)a1->f0x12c0_32 * 80;
        v2 = *(ptr_u *)&g_1424f43b0;
        v3 = VCALL(v2, 29)(v2, *(uint64_u *)(v1 + 3992), 0, *(uint32_u *)(v1 + 4008) * 20, 0) /* likely */;
        *(uint32_u *)(v1 + 4012) = 1;
        a1->f0x1c0_64 = v3;
        v4 = *(ptr_u *)&g_1424f43b0;
        v5 = (void *)a1 + (int64_t)(int32_t)a1->f0x12c0_32 * 80;
        v6 = VCALL(v4, 29)(v4, *(uint64_u *)(v5 + 4152), 0, *(uint32_u *)(v5 + 4168) * 20, 0) /* likely */;
        *(uint32_u *)(v5 + 4172) = 1;
        a1->f0x1c8_64 = v6;
        a1->f0x180_32 = 1;
    }
    return;
}
