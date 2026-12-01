/* class_141cbf9e0::vf106 @ 0x140866480
 * name: class_141cbf9e0::vf106 (vtable); C name class_141cbf9e0__vf106
 * 380 bytes, 20 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408664f9 sub_14050a9c0
 *   0x140866505 sub_14094bd10
 *   0x140866527 sub_1405b75e0
 *   0x140866533 sub_1405bb330
 *   0x140866569 (indirect)
 *   0x14086659f sub_1403a9c70
 *   0x1408665b2 (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fba38 g_1424fba38 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cbf9e0 (slot 106, introduced)
 * vtable slots:
 *   slot 106 of 0x141cbf9e0 vtable_141cbf9e0 [code]
 * interface:
 *   signature: void class_141cbf9e0__vf106(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cbf9e0::vf98 at 0x14089da23, through class_141cbf9e0::vf106
 * virtual caller (likely): class_141cbf9e0::vf98 at 0x14089da67, through class_141cbf9e0::vf106
 */
struct class_141cbf9e0; /* likely: a class, its layout is in types.h; fields used here: f0x1a0_64, f0x1a8_32, f0x1b4_32 */

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_140866480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140866480_33 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_140866480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866480_32) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140866480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140866480_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866480_33) == 136, "");

// 0x140866480 class_141cbf9e0__vf106 (380 bytes)
// likely: that there is no result (heuristic)
void class_141cbf9e0__vf106(struct class_141cbf9e0 *this, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v7, v9;
    int32_t v2, v10;
    void *v3, *v5, *v8;
    struct s_140866480_32 *v4;
    struct s_140866480_33 *v6;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    if (a2 == 0) {
        a3 = 0;
    }
    if ((int32_t)this->f0x1a8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x1a0_64);
        if (v3 == NULL) goto continue_b17;
        sub_14050a9c0(v3, 0, 0, a3, this->f0x1b4_32);
        v4 = (struct s_140866480_32 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
        if (v4 == NULL) goto continue_b17;
        do {
            if (*(uint64_u *)&g_1424f7c98 == 0) {
                *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                sub_1405bb330();
            }
            v5 = *(ptr_u *)&g_1424f7c98;
            if (v5 != NULL) {
                v6 = (struct s_140866480_33 *)v4->f0x50_64;
                if (v6 == NULL) goto continue_b16;
                while (v6 != v5) {
                    v6 = (struct s_140866480_33 *)v6->f0x80_64;
                    if (v6 == NULL) goto continue_b16;
                }
            }
            if ((uint32_t)VCALL(v4, 211)(v4) /* likely */ == 0) {
                v7 = *(uint64_u *)&g_1424fba38;
                local_2c = this->f0x1b4_32;
                v8 = (void *)v4->f0x0_64;
                local_30 = a3;
                local_38 = (uint64_t)v3;
                v9 = *(uint64_u *)(v8 + 536);
                ((fn_t)v9)(v4, sub_1403a9c70(v4, v7, 0), &local_38, 0) /* likely */;
            }
        continue_b16:
            v4 = (struct s_140866480_32 *)v4->f0x298_64;
        } while (v4 != NULL);
    continue_b17:
        v10 = v2 + 1;
        v1 = v1 + 8;
        v2 = v10;
    } while (v2 < (int32_t)this->f0x1a8_32);
    return;
}
