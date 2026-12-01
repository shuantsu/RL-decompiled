/* class_141b9e3c0::vf80 @ 0x14046f010
 * name: class_141b9e3c0::vf80 (vtable); C name class_141b9e3c0__vf80
 * 336 bytes, 18 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0c20
 * calls:
 *   0x14046f022 class_141b84018::vf80
 *   0x14046f076 sub_140501720
 *   0x14046f082 sub_140505a50
 *   0x14046f0dd sub_1403a6150
 *   0x14046f101 (indirect)
 *   0x14046f11a (indirect)
 *   0x14046f142 (indirect)
 *   0x14046f14b sub_14046c680
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141b948c8 u"EmissiveColor"
 * globals:
 *   0x1424f4a58 g_1424f4a58 read|arg 8
 *   0x1424f4a60 g_1424f4a60 read|write 4
 *   0x1424f5df0 g_1424f5df0 read|write 8
 * class: class_141b9e3c0 (slot 80, overrides class_141b84018::vf80; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141b9e3c0 vtable_141b9e3c0 [code]
 *   slot 80 of 0x141b9ea08 vtable_141b9ea08 [code]
 *   slot 80 of 0x141b9ecf0 vtable_141b9ecf0 [code]
 * interface:
 *   signature: void class_141b9e3c0__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9e3c0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0xa0_64, f0xa8_64, f0xb0_8 */

struct s_14046f010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_14046f010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f010_32) == 632, "");

struct s_14046f010_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[320];
    uint64_t f0x148_64; /* struct class_414 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f010_33) == 336, "");

struct s_14046f010_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14046f010_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f010_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14046f010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14046f010_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f010_35) == 136, "");

// 0x14046f010 class_141b9e3c0__vf80 (336 bytes)
// likely: that there is no result (heuristic)
void class_141b9e3c0__vf80(struct class_141b9e3c0 *this)
{
    uint64_t v1, v7;
    struct s_14046f010_33 *v2;
    struct s_14046f010_34 *v3;
    void *v4, *v8;
    struct s_14046f010_35 *v5;
    uint32_t v6;
    uint128_t local_18;

    class_141b84018__vf80((struct class_141b84018 *)this);
    if ((this->f0xb0_8 & 1) == 0) {
        return;
    }
    v1 = this->f0x90_64 + 624;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        sub_14046c680(this);
        return;
    }
    v3 = (struct s_14046f010_34 *)this->f0xa0_64;
    if (v3 != NULL) {
        v4 = *(ptr_u *)&g_1424f5df0;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424f5df0 = sub_140501720(u"Engine");
            sub_140505a50();
            v4 = *(ptr_u *)&g_1424f5df0;
            if (v4 == NULL) goto L_b11;
        }
        v5 = (struct s_14046f010_35 *)v3->f0x50_64;
        if (v5 != NULL) {
            while (v5 != v4) {
                v5 = (struct s_14046f010_35 *)v5->f0x80_64;
                if (v5 == NULL) goto L_b14;
            }
        L_b11:
            v6 = *(uint32_u *)&g_1424f4a60;
            if (((uint8_t)v6 & 1) == 0) {
                *(uint32_u *)&g_1424f4a60 = v6 | 1;
                sub_1403a6150(&g_1424f4a58, u"EmissiveColor", 1);
            }
            local_18 = *(uint128_u *)((void *)this + 180);
            VCALL(v3, 128)(v3, *(uint64_u *)&g_1424f4a58, &local_18) /* likely */;
        }
    L_b14:
        v2 = *(ptr_u *)v1;
        v7 = this->f0xa0_64;
    } else {
        v7 = this->f0xa8_64;
    }
    VCALL(v2, 170)(v2, 0, v7) /* likely */;
    *(ptr_u *)(*(uint64_u *)v1 + 328) = this;
    v8 = (void *)this->f0x88_64;
    VCALL(v8, 21)(v8, this, *(uint64_u *)v1) /* likely */;
    sub_14046c680(this);
    return;
}
