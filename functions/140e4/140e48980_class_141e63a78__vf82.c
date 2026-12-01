/* class_141e63a78::vf82 @ 0x140e48980
 * name: class_141e63a78::vf82 (vtable); C name class_141e63a78__vf82
 * 232 bytes, 14 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e489ac sub_1406b8c00
 *   0x140e489b8 sub_1406bc870
 *   0x140e489fd sub_140e62be0
 *   0x140e48a08 sub_1403078b0
 *   0x140e48a1f (indirect)
 *   0x140e48a28 sub_140e63e30
 *   0x140e48a33 sub_1403078b0
 *   0x140e48a48 sub_140e33fb0
 * structure: 9 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423db628 g_1423db628 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * class: class_141e63a78 (slot 82, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 82 of 0x141e63a78 vtable_141e63a78 [code]
 * interface:
 *   signature: void class_141e63a78__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e63a78; /* likely: a class, its layout is in types.h; fields used here: f0x90_32 */

struct s_140e48980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e48980_33 * */
    uint8_t _pad_0x58[2564];
    uint8_t f0xa5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48980_32) == 2653, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e48980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e48980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48980_33) == 136, "");

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140e48980 class_141e63a78__vf82 (232 bytes)
// likely: that there is no result (heuristic)
void class_141e63a78__vf82(struct class_141e63a78 *this)
{
    struct s_140e48980_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    struct s_140e48980_33 *v4;
    struct s_1403078b0_0 *v5;
    struct s_1403078b0_0 *v7;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_1424fb838;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v3 = *(ptr_u *)&g_1424fb838;
            if (v3 == NULL) goto L_b12;
        }
        v4 = (struct s_140e48980_33 *)v1->f0x50_64;
        if (v4 == NULL) {
            v2 = 0;
            goto L_b7;
        }
        while (v4 != v3) {
            v4 = (struct s_140e48980_33 *)v4->f0x80_64;
            if (v4 == NULL) {
                v2 = 0;
                goto L_b7;
            }
        }
    L_b12:
        if ((v1->f0xa5c_8 & 8) == 0) {
            v2 = 0;
        } else {
            v2 = 2;
        }
    }
L_b7:
    this->f0x90_32 = this->f0x90_32 & 0xfffffffd;
    this->f0x90_32 = this->f0x90_32 | v2;
    v5 = *(ptr_u *)&g_1423db628;
    v6 = (void *)sub_1403078b0(v5, sub_140e62be0());
    if (v6 != NULL) {
        VCALL(v6, 81)(v6) /* likely */;
    }
    v7 = *(ptr_u *)&g_1423db628;
    if (sub_1403078b0(v7, sub_140e63e30()) != 0) {
        sub_140e33fb0(__noarg, 0.25f);
    }
    return;
}
