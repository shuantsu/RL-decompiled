/* class_141cbd538::vf8 @ 0x14088e6f0
 * name: class_141cbd538::vf8 (vtable); C name class_141cbd538__vf8
 * 378 bytes, 19 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088e705 class_141c80a20::vf8
 *   0x14088e72e sub_14038f5c0
 *   0x14088e7a2 class_141b5e8a8::class_141b5e8a8
 *   0x14088e7c9 sub_1403ad9a0
 *   0x14088e7d5 sub_1403ae6f0
 *   0x14088e7e8 sub_1406cccc0
 *   0x14088e7f6 sub_14033a060
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141cb1022 u"SeqAct_Delay"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff338 g_1424ff338 read|write 8
 * class: class_141cbd538 (slot 8, overrides sub_14088e870) [likely]
 * vtable slots:
 *   slot 8 of 0x141cbd538 vtable_141cbd538 [code]
 * interface:
 *   signature: void class_141cbd538__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbd538; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x17c_32, f0x180_32 */

struct s_14088e6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088e6f0_33 * */
    uint8_t _pad_0x58[292];
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e6f0_32) == 388, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14088e6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088e6f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e6f0_33) == 136, "");

// 0x14088e6f0 class_141cbd538__vf8 (378 bytes)
// likely: that there is no result (heuristic)
void class_141cbd538__vf8(struct class_141cbd538 *this)
{
    struct s_14088e6f0_32 *v1, *v2;
    void *v3;
    struct class_141b5e8a8 *v4;
    struct class_141b5e8a8 *v5;
    uint64_t v6;
    struct s_14088e6f0_33 *v7;
    float v8, v9, v10, v11;

    class_141c80a20__vf8((struct class_141c80a20 *)this);
    v1 = (struct s_14088e6f0_32 *)this->f0x58_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_1424ff338;
        if (v3 == NULL) {
            v4 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v4, 0, 400, 0, 0, u"SeqAct_Delay", u"Engine", u"Engine", 0x408408400004000, class_141cbd538__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424ff338 = v5;
            v6 = *(uint64_u *)&g_142471e78;
            if (v6 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(uint64_u *)&g_142471e78;
                v5 = *(ptr_u *)&g_1424ff338;
            }
            sub_14033a060(sub_1406cccc0(), v5, v6);
            v3 = *(ptr_u *)&g_1424ff338;
            if (v3 == NULL) {
                v2 = (struct s_14088e6f0_32 *)this->f0x58_64;
                goto L_b13;
            }
        }
        v7 = (struct s_14088e6f0_33 *)v1->f0x50_64;
        if (v7 == NULL) {
            v2 = NULL;
        } else {
            while (v7 != v3) {
                v7 = (struct s_14088e6f0_33 *)v7->f0x80_64;
                if (v7 == NULL) {
                    v2 = NULL;
                    goto L_b13;
                }
            }
            v2 = (struct s_14088e6f0_32 *)this->f0x58_64;
        }
    }
L_b13:
    v8 = this->f0x17c_f32;
    v9 = v2->f0x17c_f32;
    if (f32_unordered(v8, v9) || f32_lessgreater(v8, v9)) {
        v10 = this->f0x180_f32;
        v11 = v2->f0x180_f32;
        if (!f32_unordered(v10, v11) && !f32_lessgreater(v10, v11)) {
            this->f0x180_f32 = v8;
        }
    }
    return;
}
