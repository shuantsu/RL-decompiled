/* sub_141365750 @ 0x141365750
 * 396 bytes, 19 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141365773 (indirect)
 *   0x14136577d sub_14135f700
 *   0x1413657a1 sub_14135e0c0
 *   0x1413657ac (indirect)
 *   0x1413657b9 (indirect)
 *   0x1413657c5 (indirect)
 *   0x1413657d1 (indirect)
 *   0x141365833 sub_14135e760
 *   0x141365843 (indirect)
 *   0x14136584e sub_14135e0c0
 *   0x141365870 sub_14135e7f0
 *   0x14136588f (indirect)
 *   0x14136589b sub_141365570
 *   0x1413658b1 sub_14135f700
 *   0x1413658bf sub_14135e760
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141365750(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff4a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x28_64, f0x38_32 */

struct class_141dff640; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x48_64, f0x80_64, f0x90_64 */

struct s_141365750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141365750_32) == 8, "");

// 0x141365750 sub_141365750 (396 bytes)
// likely: the result (heuristic)
uint64_t sub_141365750(struct class_141dff640 *a1, struct class_141dff4a8 *a2, uint16_t a3)
{
    void *v1, *v2, *v3;
    struct s_141365750_32 *v4;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)a2->vt->vf2__purecall(a2) /* likely */ != 0) {
        v1 = (void *)(a1->f0x48_64 + 64);
        sub_14135e0c0(v1);
        if ((uint8_t)a1->vt->vf7(a1) /* likely */ == 0) {
            a2->f0x10_64 = a1->f0x90_64;
            a2->f0x18_64 = (uint64_t)&a1->f0x80_64;
            *(ptr_u *)(a1->f0x90_64 + 24) = a2;
            a1->f0x90_64 = (uint64_t)a2;
            sub_14135e760(a1->f0x48_64 + 64);
            v2 = (void *)a1->f0x38_64;
            VCALL(v2, 1)(v2, (void *)a1 + 24) /* likely */;
            sub_14135e0c0(a1->f0x48_64 + 64);
            while (a2->f0x38_32 == 0) {
                v3 = (void *)a1->f0x48_64;
                sub_14135e7f0(v3 + 104, v3 + 64, 0xffffffff) /* likely */;
            }
        } else {
            a1->vt->vf16_DumpTempAllocsToFile(a1) /* likely */;
            a1->vt->vf17_DumpTempAllocsToFile(a1) /* likely */;
            if ((uint8_t)a2->vt->vf1__purecall(a2) /* likely */ != 0) {
                a2->f0x10_64 = a1->f0x80_64;
                a2->f0x18_64 = (uint64_t)a1 + 112;
                *(ptr_u *)(a1->f0x80_64 + 24) = a2;
                a1->f0x80_64 = (uint64_t)a2;
            }
        }
        if ((a3 >> 8) & 1) {
            v4 = (struct s_141365750_32 *)a2->f0x28_64;
            if (v4 != NULL) {
                if ((uint32_t)VCALL(v4, 3)(v4) /* likely */ == 2) {
                    sub_141365570(a2->f0x28_64);
                }
            }
            a2->f0x28_64 = 0;
        }
        if (a2->f0x38_32 == 1) {
            a2->f0x28_64 = 0;
            sub_14135f700(a2);
            a2 = NULL;
        }
        sub_14135e760(v1);
        return (uint64_t)a2;
    }
    sub_14135f700(a2);
    return 0;
}
