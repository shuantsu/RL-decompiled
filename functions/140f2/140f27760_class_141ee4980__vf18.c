/* class_141ee4980::vf18 @ 0x140f27760
 * name: class_141ee4980::vf18 (vtable); C name class_141ee4980__vf18
 * 476 bytes, 26 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f27770 sub_1405c0cc0
 *   0x140f277a2 sub_1403a6150
 *   0x140f278b3 (indirect)
 *   0x140f278c1 sub_1405d54c0
 *   0x140f278e7 sub_140f69c00
 *   0x140f278ef sub_140edfc50
 *   0x140f27924 sub_1408e0620
 *   0x140f2792c sub_140ebe820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x142516418 g_142516418 read 8
 *   0x142516420 g_142516420 read 8
 *   0x142516428 g_142516428 read 8
 *   0x142516478 g_142516478 read 8
 *   0x1425166b8 g_1425166b8 read 8
 *   0x1425166d0 g_1425166d0 read 8
 *   0x142516740 g_142516740 read 8
 *   0x1425168e0 g_1425168e0 read 8
 *   0x142516a88 g_142516a88 read 8
 *   0x142516ad0 g_142516ad0 read 8
 *   0x142516b78 g_142516b78 read 8
 *   0x142516d28 g_142516d28 read 8
 *   0x142517010 g_142517010 read 8
 * class: class_141ee4980 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: void class_141ee4980__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee4980; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x2e0_64, f0x300_64, f0x3b0_64, f0x3b8_32, f0x3c0_64 */

struct s_140f27760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f27760_32) == 60, "");

struct s_140f27760_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f27760_33) == 8, "");

struct s_140f27760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f27760_34) == 400, "");

struct s_140f27760_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f27760_35) == 400, "");

struct s_1405d54c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f27760_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1976];
    uint64_t f0x7b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f27760_36) == 1984, "");

// 0x140f27760 class_141ee4980__vf18 (476 bytes)
// likely: that there is no result (heuristic)
void class_141ee4980__vf18(struct class_141ee4980 *this, void *a2)
{
    struct s_140f27760_32 *v1;
    struct s_140f27760_33 *v2;
    uint64_t v3, v4;
    int32_t v5, v9;
    struct s_140f27760_34 *v6;
    uint32_t v7;
    void *v8;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2);
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_140f27760_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    v3 = v2->f0x0_64;
    if (v3 != *(uint64_u *)&g_142516428 && v3 != *(uint64_u *)&g_142517010 && v3 != *(uint64_u *)&g_1425166b8 && v3 != *(uint64_u *)&g_142516ad0 && v3 != *(uint64_u *)&g_1425168e0 && v3 != *(uint64_u *)&g_142516d28 && v3 != *(uint64_u *)&g_142516478 && v3 != *(uint64_u *)&g_142516a88 && v3 != *(uint64_u *)&g_142516420 && v3 != *(uint64_u *)&g_142516418 && v3 != *(uint64_u *)&g_142516b78) {
        if (v3 == *(uint64_u *)&g_1425166d0) {
            sub_140ebe820(this);
            return;
        }
        if (v3 != *(uint64_u *)&g_142516740) {
            return;
        }
        if ((int32_t)this->f0x3b8_32 < 1) {
            return;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + this->f0x3b0_64);
            v7 = v6->f0x18c_32;
            v6->f0x18c_32 = ((v7 ^ *(uint32_u *)(this->f0x270_64 + 396)) & 0x200000) ^ v7;
            v8 = *(ptr_u *)(v4 + this->f0x3b0_64);
            VCALL(v8, 6)(v8, 1, v6) /* likely */;
            sub_1405d54c0(*(uint64_u *)(v4 + this->f0x3b0_64));
            v9 = v5 + 1;
            v4 = v4 + 8;
            v5 = v9;
        } while (v5 < (int32_t)this->f0x3b8_32);
        return;
    }
    sub_140f69c00(this);
    sub_140edfc50(this);
    if (this->f0x2e0_64 != 0 || this->f0x300_64 == 0) {
        return;
    }
    *(uint64_u *)(this->f0x3c0_64 + 1976) = 0;
    sub_1408e0620(this->f0x3c0_64, 0, 0);
    sub_140ebe820(this);
    return;
}
