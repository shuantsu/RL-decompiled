/* sub_14108da20 @ 0x14108da20
 * 308 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108da88 sub_140fe0560
 *   0x14108daf9 sub_140fe03e0
 *   0x14108db1d (indirect)
 *   0x14108db3a (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_14108da20(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21da8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_64, f0x58_32, f0x60_16 */

struct s_14108da20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108da20_1) == 8, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14108da20 sub_14108da20 (308 bytes)
void sub_14108da20(struct class_141f21da8 *a1, struct s_14108da20_1 *a2, uint8_t a3)
{
    uint16_t v1;
    struct s_140fe0560_1 *v2, *v8;
    int32_t v3;
    void *v4;
    uint32_t v5, v7;
    struct s_140fe03e0_0 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint16_t local_14;
    uint8_t local_12;

    if (a3 == 0) {
        v1 = a1->f0x60_16;
        if (v1 >= 2) {
            a1->f0x60_16 = v1 - 1;
            return;
        }
    }
    v2 = (struct s_140fe0560_1 *)a1->f0x48_64;
    a1->f0x60_16 = 0;
    if (v2 == NULL) {
        v3 = a2->f0x0_32;
        if (v3 < 1) {
            v4 = (void *)(uint64_t)a1->vt;
            a1->f0x58_32 = 0x3f800000;
            ((struct class_141f21da8_vtbl *)v4)->vf5__purecall(a1, (void *)a1 + 88, (uint32_t)v3, 0) /* likely */;
        } else {
            v5 = a1->f0x58_32;
            v6 = *(ptr_u *)&g_142517c10;
            local_20 = v3;
            local_28 = v5;
            local_38 = a1 == NULL ? 0 : (uint64_t)&a1->f0x28_64;
            v7 = a2->f0x4_32;
            local_30 = 0x8000000;
            local_24 = 0x3f800000;
            local_1c = v7;
            local_18 = 29;
            local_14 = 256;
            local_12 = 0;
            v8 = (struct s_140fe0560_1 *)sub_140fe03e0(v6, &local_38, 0);
            a1->f0x48_64 = (uint64_t)v8;
            if (v8 == NULL) {
                VCALL(&a1->f0x28_64, 0)((void *)a1 + 40, local_30, local_24, 1) /* likely */;
            }
        }
    } else {
        sub_140fe0560(*(uint64_u *)&g_142517c10, v2, 0x8000000, 1.0f, a2->f0x0_32, a2->f0x4_32, 0);
    }
    a1->vt->vf4__purecall(a1) /* likely */; return;
}
