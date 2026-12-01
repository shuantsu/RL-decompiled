/* class_141be0240::vf144 @ 0x140519d70
 * name: class_141be0240::vf144 (vtable); C name class_141be0240__vf144
 * 321 bytes, 18 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c45f0
 * calls:
 *   0x140519d87 sub_14038f5c0
 *   0x140519da3 class_141b86e68::class_141b86e68
 *   0x140519dd9 sub_1405b79a0
 *   0x140519de5 sub_1405bb570
 *   0x140519e62 sub_14051dfc0
 *   0x140519e7d sub_14051dfc0
 *   0x140519e98 sub_14051dfc0
 * structure: 11 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141be0cc0 g_141be0cc0 stored
 *   0x1424f7d70 g_1424f7d70 read|write 8
 * class: class_141be0240 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141be0240 vtable_141be0240 [code]
 * interface:
 *   signature: i64@rax class_141be0240__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be0240; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct class_141be0cc0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x148_64, f0x150_64 */

struct s_140519d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140519d70_33 * */
    uint8_t _pad_0x58[832];
    uint64_t f0x398_64; /* struct s_14051dfc0_0 * */
    uint64_t f0x3a0_64; /* struct s_14051dfc0_0 * */
    uint64_t f0x3a8_64; /* struct s_14051dfc0_0 * */
    uint8_t _pad_0x3b0[96];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140519d70_32) == 1044, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140519d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140519d70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140519d70_33) == 136, "");

struct s_14051dfc0_0; /* likely: accessed elsewhere (types.h) */

// 0x140519d70 class_141be0240__vf144 (321 bytes)
// likely: the result (heuristic)
struct class_141be0cc0 *class_141be0240__vf144(struct class_141be0240 *this)
{
    struct class_141be0cc0 *v1;
    struct s_140519d70_32 *v2, *v6, *v8;
    void *v3;
    struct s_140519d70_33 *v4;
    struct s_14051dfc0_0 *v5;
    struct s_14051dfc0_0 *v7;
    struct s_14051dfc0_0 *v9;

    v1 = (struct class_141be0cc0 *)sub_14038f5c0(352) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141b86e68__ctor((struct class_141b86e68 *)v1, this);
    v1->vt = (void *)&g_141be0cc0;
    v1->f0x90_32 = v1->f0x90_32 & 0xfffffffb;
    v2 = (struct s_140519d70_32 *)this->f0x90_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1424f7d70;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
            sub_1405bb570();
            v3 = *(ptr_u *)&g_1424f7d70;
            if (v3 == NULL) goto L_b10;
        }
        v4 = (struct s_140519d70_33 *)v2->f0x50_64;
        if (v4 == NULL) goto L_b8;
        while (v4 != v3) {
            v4 = (struct s_140519d70_33 *)v4->f0x80_64;
            if (v4 == NULL) goto L_b8;
        }
    L_b10:
        v1->f0x148_64 = (uint64_t)v2;
        v1->f0x150_64 = (uint64_t)this;
        if ((v2->f0x410_32 & 0x100) == 0) {
            return v1;
        }
        v5 = (struct s_14051dfc0_0 *)v2->f0x398_64;
        if (v5 != NULL) {
            sub_14051dfc0(v5, v1, v2);
        }
        v6 = (struct s_140519d70_32 *)v1->f0x148_64;
        v7 = (struct s_14051dfc0_0 *)v6->f0x3a0_64;
        if (v7 != NULL) {
            sub_14051dfc0(v7, v1, v6);
        }
        v8 = (struct s_140519d70_32 *)v1->f0x148_64;
        v9 = (struct s_14051dfc0_0 *)v8->f0x3a8_64;
        if (v9 == NULL) {
            return v1;
        }
        sub_14051dfc0(v9, v1, v8);
        return v1;
    }
L_b8:
    v1->f0x148_64 = 0;
    v1->f0x150_64 = (uint64_t)this;
    return v1;
}
