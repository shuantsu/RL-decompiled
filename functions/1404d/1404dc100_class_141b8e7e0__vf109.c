/* class_141b8e7e0::vf109 @ 0x1404dc100
 * name: class_141b8e7e0::vf109 (vtable); C name class_141b8e7e0__vf109
 * 465 bytes, 20 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404dc172 sub_14038f5c0
 *   0x1404dc1dc class_141b5e8a8::class_141b5e8a8
 *   0x1404dc202 sub_1403ad9a0
 *   0x1404dc20e sub_1403ae6f0
 *   0x1404dc221 sub_1404f08a0
 *   0x1404dc22f sub_14033a060
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141bb6732 u"MaterialExpressionTextureSampleParameterNormal"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f5a78 g_1424f5a78 read|write 8
 * class: class_141b8e7e0 (slot 109, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 109 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 109 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf109(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x838_64, f0x840_32 */

struct s_1404dc100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404dc100_33 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64; /* struct s_1404dc100_34 * */
    uint8_t _pad_0xc8[112];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dc100_32) == 320, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404dc100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404dc100_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dc100_33) == 136, "");

struct s_1404dc100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dc100_34) == 225, "");

// 0x1404dc100 class_141b8e7e0__vf109 (465 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf109(struct class_141b8e7e0 *this, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v7;
    void *v2;
    int32_t v3, v10;
    struct s_1404dc100_32 *v4;
    struct class_141b5e8a8 *v5;
    struct class_141b5e8a8 *v6;
    struct s_1404dc100_33 *v8;
    struct s_1404dc100_34 *v9;

    if ((int32_t)this->f0x840_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = *(ptr_u *)&g_1424f5a78;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + this->f0x838_64);
        if (v4 == NULL) goto continue_b16;
        if (v2 == NULL) {
            v5 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v5, 0, 352, 0, 0, u"MaterialExpressionTextureSampleParameterNormal", u"Engine", u"Engine", 0x408408400004000, class_141bd0960__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424f5a78 = v6;
            v7 = *(uint64_u *)&g_142471e78;
            if (v7 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(uint64_u *)&g_142471e78;
                v6 = *(ptr_u *)&g_1424f5a78;
            }
            sub_14033a060(sub_1404f08a0(), v6, v7);
            v2 = *(ptr_u *)&g_1424f5a78;
            if (v2 == NULL) goto L_b14;
        }
        v8 = (struct s_1404dc100_33 *)v4->f0x50_64;
        if (v8 == NULL) goto continue_b16;
        while (v8 != v2) {
            v8 = (struct s_1404dc100_33 *)v8->f0x80_64;
            if (v8 == NULL) goto continue_b16;
        }
    L_b14:
        if (v4->f0x138_64 != a2) goto continue_b16;
        v9 = (struct s_1404dc100_34 *)v4->f0xc0_64;
        if (v9 != NULL) {
            *(uint8_t *)a3 = v9->f0xe0_8;
            *(uint128_u *)a4 = *(uint128_u *)((void *)v4 + 320);
            return 1;
        }
    continue_b16:
        v10 = v3 + 1;
        v1 = v1 + 8;
        v3 = v10;
    } while (v3 < (int32_t)this->f0x840_32);
    return 0;
}
