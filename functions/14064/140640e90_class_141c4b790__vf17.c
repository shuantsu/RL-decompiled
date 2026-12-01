/* class_141c4b790::vf17 @ 0x140640e90
 * name: class_141c4b790::vf17 (vtable); C name class_141c4b790__vf17
 * 397 bytes, 27 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140640ebc sub_14044fa20
 *   0x140640ec8 sub_140453530
 *   0x140640f18 sub_1408db2a0
 *   0x140640f24 sub_1408ddd90
 *   0x140640f64 sub_14053b0c0
 *   0x140640f70 sub_14053e3c0
 *   0x140640fc1 (indirect)
 *   0x140640ff1 (indirect)
 * structure: 19 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f3a70 g_1424f3a70 read|write 8
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * class: class_141c4b790 (slot 17, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 17 of 0x141c4b790 vtable_141c4b790 [code]
 * interface:
 *   signature: void class_141c4b790__vf17(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140640e90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140640e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140640e90_1) == 88, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140640e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140640e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140640e90_32) == 136, "");

// 0x140640e90 class_141c4b790__vf17 (397 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141c4b790__vf17(struct class_141c4b790 *this, struct s_140640e90_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v5, *v9, *v13;
    struct s_140640e90_32 *v2, *v4, *v6;
    uint64_t v7, v11;
    int32_t v8, v10, v14;
    uint32_t v12;

    v1 = *(ptr_u *)&g_1424f3a70;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f3a70 = sub_14044fa20(u"Engine");
        sub_140453530();
        v1 = *(ptr_u *)&g_1424f3a70;
    }
    if (v1 != NULL) {
        v2 = (struct s_140640e90_32 *)a2->f0x50_64;
        while (v2 != NULL) {
            if (v2 == v1) goto L_b23;
            v2 = (struct s_140640e90_32 *)v2->f0x80_64;
        }
        v3 = *(ptr_u *)&g_1424ff820;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v3 = *(ptr_u *)&g_1424ff820;
            if (v3 == NULL) goto L_b19;
        }
        v4 = (struct s_140640e90_32 *)a2->f0x50_64;
        while (v4 != NULL) {
            if (v4 == v3) goto L_b19;
            v4 = (struct s_140640e90_32 *)v4->f0x80_64;
        }
        v5 = *(ptr_u *)&g_1424f66a0;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
            sub_14053e3c0();
            v5 = *(ptr_u *)&g_1424f66a0;
            if (v5 == NULL) goto L_b19;
        }
        v6 = (struct s_140640e90_32 *)a2->f0x50_64;
        if (v6 == NULL) {
            return;
        }
        while (v6 != v5) {
            v6 = (struct s_140640e90_32 *)v6->f0x80_64;
            if (v6 == NULL) {
                return;
            }
        }
    L_b19:
        if ((int32_t)this->f0x18_32 < 1) {
            return;
        }
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + this->f0x10_64);
            VCALL(v9, 17)(v9, a2, a3) /* likely */;
            v10 = v8 + 1;
            v7 = v7 + 8;
            v8 = v10;
        } while (v8 < (int32_t)this->f0x18_32);
        return;
    }
L_b23:
    if ((int32_t)this->f0x18_32 < 1) {
        return;
    }
    v11 = 0;
    v12 = 0;
    for (;;) {
        v13 = *(ptr_u *)(v11 + this->f0x10_64);
        VCALL(v13, 19)(v13, a2, a3) /* likely */;
        v14 = v12 + 1;
        if (v14 >= (int32_t)this->f0x18_32) {
            return;
        }
        v11 = v11 + 8;
        v12 = v14;
    }
}
