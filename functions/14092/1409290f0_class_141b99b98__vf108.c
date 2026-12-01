/* class_141b99b98::vf108 @ 0x1409290f0
 * name: class_141b99b98::vf108 (vtable); C name class_141b99b98__vf108
 * 288 bytes, 17 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140929129 class_141b7eaa0::vf108
 *   0x140929170 sub_140539cc0
 *   0x14092917c sub_14053d740
 *   0x1409291ac sub_1405395d0
 *   0x140929200 sub_1405e1590
 * structure: 10 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f6720 g_1424f6720 read|write 8
 * class: class_141b99b98 (slot 108, overrides class_141b7eaa0::vf108; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 108 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 108 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 108 of 0x141be8b68 vtable_141be8b68 [code]
 *   slot 108 of 0x141ebea10 vtable_141ebea10 [code]
 * interface:
 *   signature: void class_141b99b98__vf108(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf199 at 0x1405adcae, through class_141b7eaa0::vf108
 * virtual caller (likely): sub_1405c0cc0 at 0x1405c1223, through class_141b7eaa0::vf108
 * virtual caller (likely): sub_1405c0cc0 at 0x1405c12c9, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141b7eaa0::vf100 at 0x1405c32ce, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141b7eaa0::vf105 at 0x1405ca352, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141b7eaa0::vf105 at 0x1405ca39c, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141b7eaa0::vf127 at 0x140834583, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141b7eaa0::vf127 at 0x140834632, through class_141b7eaa0::vf108
 * virtual callers: 1 more (xrefs --function)
 */
struct s_1409290f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409290f0_2) == 12, "");

struct class_141b99b98; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x268_64 */

struct s_1405c7ee0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409290f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409290f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409290f0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409290f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409290f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409290f0_33) == 136, "");

struct s_1409290f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
    uint8_t _pad_0x2d8[200];
    uint64_t f0x3a0_64; /* struct s_1409290f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409290f0_34) == 936, "");

struct s_1409290f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409290f0_35) == 624, "");

struct s_1409290f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409290f0_36) == 328, "");

// 0x1409290f0 class_141b99b98__vf108 (288 bytes)
// likely: that there is no result (heuristic)
void class_141b99b98__vf108(struct class_141b99b98 *this, struct s_1405c7ee0_1 *a2, struct s_1409290f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v10, v11;
    struct s_1409290f0_32 *v5;
    void *v6;
    struct s_1409290f0_33 *v7;
    struct s_1409290f0_34 *v8;
    struct s_1409290f0_35 *v9;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a3->f0x0_64;
    local_10 = a3->f0x8_32;
    v2 = a6;
    v3 = a5;
    local_18 = v1;
    class_141b7eaa0__vf108((struct class_141b7eaa0 *)this, a2, &local_18, a4, v3, v2);
    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) {
        v4 = 0;
    } else {
        v5 = (struct s_1409290f0_32 *)this->f0xe0_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(ptr_u *)&g_1424f6720;
            if (v6 == NULL) {
                *(uint64_u *)&g_1424f6720 = sub_140539cc0(u"Engine");
                sub_14053d740();
                v6 = *(ptr_u *)&g_1424f6720;
                if (v6 == NULL) goto L_b9;
            }
            v7 = (struct s_1409290f0_33 *)v5->f0x50_64;
            if (v7 == NULL) {
                v4 = 0;
                goto L_b13;
            }
            while (v7 != v6) {
                v7 = (struct s_1409290f0_33 *)v7->f0x80_64;
                if (v7 == NULL) {
                    v4 = 0;
                    goto L_b13;
                }
            }
        L_b9:
            v8 = (struct s_1409290f0_34 *)sub_1405395d0(v5);
            v4 = v8->f0x2d0_64;
            if (v4 == 0) {
                v9 = (struct s_1409290f0_35 *)v8->f0x3a0_64;
                if (v9 == NULL) {
                    v4 = 0;
                } else {
                    v10 = v9->f0x268_64;
                    v4 = v10 != 0 ? v10 : 0;
                }
            }
        }
    L_b13:;
    }
    v11 = this->f0x268_64 + 320;
    if (v4 != *(uint64_u *)v11) {
        *(uint64_u *)v11 = v4;
        sub_1405e1590(this, 0, 0);
    }
    return;
}
