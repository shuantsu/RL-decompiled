/* class_141c99db8::vf3_off688 @ 0x140781840
 * name: class_141c99db8::vf3_off688 (vtable); C name class_141c99db8__vf3_off688
 * 227 bytes, 12 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140781876 (indirect)
 *   0x140781894 sub_1405b60a0
 *   0x1407818a0 sub_1405ba650
 *   0x1407818e9 class_141c997a8::vf5
 *   0x140781912 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ed0 g_1424f7ed0 read|write 8
 * class: class_141c99db8 (slot 3 of its table at +0x2b0, overrides class_141c99d28::vf3)
 * vtable slots:
 *   slot 3 of 0x141c9a4c0 vtable_141c9a4c0 [code]
 * interface:
 *   signature: i64@rax class_141c99db8__vf3_off688(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99d28; /* likely: a class, its layout is in types.h */

struct s_1407e47c0_3; /* likely: accessed elsewhere (types.h) */

struct s_1407e47c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140781840_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140781840_1) == 8, "");

struct s_140781840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140781840_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140781840_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140781840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140781840_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140781840_33) == 136, "");

struct class_141c997a8; /* likely: a class, its layout is in types.h */

// 0x140781840 class_141c99db8__vf3_off688 (227 bytes)
// likely: the result (heuristic)
uint64_t class_141c99db8__vf3_off688(struct class_141c99d28 *this, struct s_140781840_1 *a2, struct s_1407e47c0_1 *a3, struct s_1407e47c0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct class_141c997a8 *v1;
    uint64_t v2, v8;
    void *v3, *v4, *v6;
    struct s_140781840_32 *v5;
    struct s_140781840_33 *v7;

    v1 = (struct class_141c997a8 *)a5;
    v2 = a6;
    v3 = (void *)this - 688;
    if ((*(uint8_t *)((void *)this + 8) & 1) != 0) {
        v4 = (void *)a2->f0x0_64;
        v5 = (struct s_140781840_32 *)VCALL(v4, 1)(v4) /* likely */;
        if (v5 != NULL) {
            v6 = *(ptr_u *)&g_1424f7ed0;
            if (v6 == NULL) {
                *(uint64_u *)&g_1424f7ed0 = sub_1405b60a0(u"Engine");
                sub_1405ba650();
                v6 = *(ptr_u *)&g_1424f7ed0;
                if (v6 == NULL) goto L_b10;
            }
            v7 = (struct s_140781840_33 *)v5->f0x50_64;
            if (v7 == NULL) goto L_b8;
            while (v7 != v6) {
                v7 = (struct s_140781840_33 *)v7->f0x80_64;
                if (v7 == NULL) goto L_b8;
            }
        L_b10:
            if ((uint32_t)VCALL(v3, 215)(v3, v5) /* likely */ != 0) {
                return 0x989680;
            }
        }
    }
L_b8:
    v8 = class_141c997a8__vf5(v1, a2, a3, a4, v2);
    return v8;
}
