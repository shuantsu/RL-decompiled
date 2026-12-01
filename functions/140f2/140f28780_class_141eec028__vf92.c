/* class_141eec028::vf92 @ 0x140f28780
 * name: class_141eec028::vf92 (vtable); C name class_141eec028__vf92
 * 438 bytes, 12 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f287a0 sub_1409934b0
 *   0x140f287b9 sub_1409934d0
 *   0x140f287d0 sub_140417170
 *   0x140f287ed sub_1409c04f0
 *   0x140f287f9 sub_140414b70
 *   0x140f2881f sub_1409c04f0
 *   0x140f2882b sub_140414b70
 *   0x140f28861 (indirect)
 *   0x140f2887f sub_1402c6780
 *   0x140f2888e sub_14036d810
 *   0x140f2889d sub_14036d810
 *   0x140f288ac sub_14036d810
 *   0x140f288ca sub_140f4e450
 *   0x140f288d5 sub_1403078b0
 *   0x140f2890f sub_140ed5e90
 *   0x140f2891e sub_140ed5e90
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db628 g_1423db628 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141eec028 (slot 92, introduced)
 * vtable slots:
 *   slot 92 of 0x141eec028 vtable_141eec028 [code]
 * interface:
 *   signature: void class_141eec028__vf92(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eec028; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0x11c_32, f0x140_64 */

struct s_140f28780_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28780_3) == 460, "");

struct s_140f28780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28780_32) == 528, "");

struct s_1409934d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140417170_0; /* likely: accessed elsewhere (types.h) */

struct class_141a629f8; /* likely: a class, its layout is in types.h; fields used here: f0x30_16, f0x32_16, f0x70_64, f0x78_64 */

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f28780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28780_33) == 429, "");

// 0x140f28780 class_141eec028__vf92 (438 bytes)
// likely: that there is no result (heuristic)
void class_141eec028__vf92(struct class_141eec028 *this, uint64_t a2, uint64_t a3, struct s_140f28780_3 *a4)
{
    uint64_t v1, v3, v4, v5;
    struct s_140417170_0 *v2;
    int32_t v6, v8;
    void *v7, *v9, *v10;
    struct class_141a629f8 *v11;
    struct s_1403078b0_0 *v12;
    struct s_140f28780_33 *v13;
    uint32_t v14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1409934b0(a4, 0xffffffff);
    v2 = (struct s_140417170_0 *)sub_1409934d0(a4, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
    if (v2 != NULL) {
        this->f0x140_64 = sub_140417170(v2, v1);
    }
    shadow_0 = 0xffffffff;
    sub_1409c04f0(&shadow_0, 7, 0);
    v3 = sub_140414b70(3, &shadow_0);
    *(uint16_u *)(this->f0x140_64 + 48) = (uint16_t)(v3 >> 16);
    shadow_3 = a4->f0x1c8_32;
    sub_1409c04f0(&shadow_3, 6, 0);
    v4 = sub_140414b70(3, &shadow_3);
    *(uint16_u *)(this->f0x140_64 + 50) = (uint16_t)(v4 >> 16);
    if ((int32_t)this->f0xa8_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + this->f0xa0_64);
            VCALL(v7, 79)(v7, this) /* likely */;
            v8 = v6 + 1;
            v5 = v5 + 8;
            v6 = v8;
        } while (v6 < (int32_t)this->f0xa8_32);
    }
    sub_1402c6780(this->f0x140_64);
    v9 = (void *)this + 176;
    sub_14036d810(v9, 0.0f);
    sub_14036d810((void *)this + 208, 0.0f);
    v10 = (void *)this + 240;
    sub_14036d810(v10, 0.0f);
    v11 = (struct class_141a629f8 *)this->f0x140_64;
    v11->f0x70_64 = (uint64_t)sub_140ed8cb0;
    v11->f0x78_64 = (uint64_t)this;
    v12 = *(ptr_u *)&g_1423db628;
    v13 = (struct s_140f28780_33 *)sub_1403078b0(v12, sub_140f4e450());
    v14 = this->f0x11c_32;
    if (((uint8_t)v14 & 1) != 0 && v13 != NULL && (v13->f0x1ac_8 & 1) == 0 && this->f0xa8_32 == 4) {
        this->f0x11c_32 = v14 & 0xfffffffe;
        sub_140ed5e90(this, v9);
        sub_140ed5e90(this, v10);
    }
    return;
}
