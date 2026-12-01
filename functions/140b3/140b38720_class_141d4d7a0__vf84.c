/* class_141d4d7a0::vf84 @ 0x140b38720
 * name: class_141d4d7a0::vf84 (vtable); C name class_141d4d7a0__vf84
 * 384 bytes, 18 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b38753 sub_140656a70
 *   0x140b3875f sub_14065aa50
 *   0x140b3878a sub_1403b9410
 *   0x140b387aa sub_140656a70
 *   0x140b387b6 sub_14065aa50
 *   0x140b38812 sub_140656a70
 *   0x140b3881e sub_14065aa50
 *   0x140b3886f (indirect)
 *   0x140b38889 (indirect)
 * structure: 13 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb5d8 g_1424fb5d8 read|write 8
 * class: class_141d4d7a0 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 84 of 0x141d4d7a0 vtable_141d4d7a0 [code]
 *   slot 84 of 0x141d4db00 vtable_141d4db00 [code]
 * interface:
 *   signature: void class_141d4d7a0__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4d7a0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b38720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b38720_33 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38720_32) == 124, "");

struct s_140b38720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b38720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b38720_33) == 136, "");

// 0x140b38720 class_141d4d7a0__vf84 (384 bytes)
// likely: that there is no result (heuristic)
void class_141d4d7a0__vf84(struct class_141d4d7a0 *this)
{
    uint64_t v1, v9, v10;
    struct s_1403b9410_0 *v2;
    struct s_140b38720_32 *v3;
    void *v4, *v6;
    struct s_140b38720_33 *v5, *v8;
    uint32_t v7;
    int32_t v11;

    v1 = *(uint64_u *)&g_1423b8e68;
    v2 = *(ptr_u *)&g_1424fb5d8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
        sub_14065aa50();
        v2 = *(ptr_u *)&g_1424fb5d8;
    }
    v3 = (struct s_140b38720_32 *)sub_1403b9410(v2, this, 0, 0, 0, v1, 0, 0);
    if (v3 == NULL) {
        this->f0x90_64 = 0;
        return;
    }
    v4 = *(ptr_u *)&g_1424fb5d8;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
        sub_14065aa50();
        v4 = *(ptr_u *)&g_1424fb5d8;
        if (v4 == NULL) goto L_b10;
    }
    v5 = (struct s_140b38720_33 *)v3->f0x50_64;
    if (v5 == NULL) {
        this->f0x90_64 = 0;
        return;
    }
    while (v5 != v4) {
        v5 = (struct s_140b38720_33 *)v5->f0x80_64;
        if (v5 == NULL) {
            this->f0x90_64 = 0;
            return;
        }
    }
L_b10:
    this->f0x90_64 = (uint64_t)v3;
    v6 = *(ptr_u *)&g_1424fb5d8;
    if (v6 == NULL) {
        *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
        sub_14065aa50();
        v6 = *(ptr_u *)&g_1424fb5d8;
        if (v6 == NULL) {
            v7 = 0;
            goto L_b16;
        }
    }
    v8 = (struct s_140b38720_33 *)v3->f0x50_64;
    if (v8 == NULL) {
        return;
    }
    while (v8 != v6) {
        v8 = (struct s_140b38720_33 *)v8->f0x80_64;
        if (v8 == NULL) {
            return;
        }
    }
    v7 = 0;
    do {
    L_b16:
        v9 = VCALL(&v3->f0x70_64, 13)((void *)v3 + 112, v_sitof32x4((uint128_t)v7)) /* likely */;
        v10 = *(uint64_u *)(v3->f0x70_64 + 128);
        ((fn_t)v10)((void *)v3 + 112, 0, (uint32_t)v9, v10) /* likely */;
        v11 = v7 + 1;
        v7 = v11;
    } while ((int32_t)v7 < 2);
    v3->f0x78_32 = v3->f0x78_32 | 2;
    return;
}
