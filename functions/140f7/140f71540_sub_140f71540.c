/* sub_140f71540 @ 0x140f71540
 * 500 bytes, 21 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f71628 sub_140d9e220
 *   0x140f71634 sub_140d9f020
 *   0x140f71646 sub_1403ada40
 *   0x140f71677 sub_1403b9410
 *   0x140f716ac sub_140f71410
 *   0x140f716e8 sub_140f71410
 *   0x140f71718 sub_1405dc920
 * tail calls:
 *   sub_140f71410
 *   sub_1408669f0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e32d10 u"AkAudio"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142510048 g_142510048 read|write 8
 *   0x142515720 g_142515720 read 8
 * interface:
 *   signature: void sub_140f71540(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec0ff0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xc0_64, f0xc8_32, f0xcc_32, f0x118_32, f0x128_64, f0x1d8_32, f0x1dc_32, f0x1e8_64 */

struct class_141eb45c0; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_32 */

struct s_140f71540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[15];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71540_32) == 180, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

// 0x140f71540 sub_140f71540 (500 bytes)
// likely: that there is no result (heuristic)
void sub_140f71540(struct class_141ec0ff0 *a1, uint128_t a2)
{
    struct s_140f71540_32 *v1, *v6, *v7, *v9;
    float v2, v3, v8;
    struct class_141b5e8a8 *v4;
    struct class_141b5d3a0 *v5;

    if (a1->f0xc0_64 == 0) {
        return;
    }
    if (a1->f0x1dc_32 == *(uint32_u *)(*(uint64_u *)&g_142515720 + 488)) {
        if (a1->f0x1d8_f32 > a1->f0xcc_f32) {
            v1 = (struct s_140f71540_32 *)a1->f0x128_64;
            if (v1 != NULL && (v1->f0x98_8 & 1) != 0) {
                a1->f0x118_32 = a1->f0xc8_32;
                sub_140f71410(a1); return;
            }
            v2 = as_f32((uint32_t)a2) + a1->f0x118_f32;
            v3 = a1->f0xc8_f32;
            a1->f0x118_f32 = v2;
            if (!(v2 >= v3)) {
                return;
            }
            a1->f0x118_f32 = v3;
            if (v1 != NULL) {
                sub_140f71410(a1);
                sub_1408669f0(a1->f0x90_64, a1->f0x128_64); return;
            }
            v4 = *(ptr_u *)&g_142510048;
            v5 = (struct class_141b5d3a0 *)a1->f0x90_64;
            if (v4 == NULL) {
                *(uint64_u *)&g_142510048 = sub_140d9e220(u"AkAudio");
                sub_140d9f020();
                v4 = *(ptr_u *)&g_142510048;
            }
            if ((uint64_t)v5 == 0xffffffffffffffff) {
                v5 = (struct class_141b5d3a0 *)sub_1403ada40();
            }
            v6 = (struct s_140f71540_32 *)sub_1403b9410(v4, v5, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            a1->f0x128_64 = (uint64_t)v6;
            v6->f0xb0_32 = v6->f0xb0_32 | 1;
            *(uint64_u *)(a1->f0x128_64 + 168) = a1->f0xc0_64;
            sub_140f71410(a1);
            sub_1408669f0(a1->f0x90_64, a1->f0x128_64); return;
        }
    }
    v7 = (struct s_140f71540_32 *)a1->f0x128_64;
    if (v7 != NULL && (v7->f0x98_8 & 1) != 0) {
        sub_140f71410(a1);
        v8 = a1->f0x118_f32 - as_f32((uint32_t)a2);
        a1->f0x118_f32 = v8;
        if (0.0f >= v8) {
            v9 = (struct s_140f71540_32 *)a1->f0x128_64;
            a1->f0x118_32 = 0;
            sub_1405dc920(v9);
            a1->f0x1e8_64 = 0;
        }
    }
    return;
}
