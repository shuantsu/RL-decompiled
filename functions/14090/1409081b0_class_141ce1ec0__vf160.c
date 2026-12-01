/* class_141ce1ec0::vf160 @ 0x1409081b0
 * name: class_141ce1ec0::vf160 (vtable); C name class_141ce1ec0__vf160
 * 266 bytes, 19 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409081e8 sub_140407ca0
 *   0x1409081f4 sub_140408510
 *   0x140908239 sub_140616170
 *   0x140908245 sub_14061c130
 *   0x1409082a0 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 * structure: 12 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f3348 g_1424f3348 read|write 8
 *   0x1424fb330 g_1424fb330 read|write 8
 * class: class_141ce1ec0 (slot 160, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 160 of 0x141ce1ec0 vtable_141ce1ec0 [code]
 *   slot 160 of 0x141ce2560 vtable_141ce2560 [code]
 *   slot 160 of 0x141ce2c00 vtable_141ce2c00 [code]
 *   slot 160 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 160 of 0x141ee42e0 vtable_141ee42e0 [code]
 *   slot 160 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: void class_141ce1ec0__vf160(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409081b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409081b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409081b0_3) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409081b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409081b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409081b0_32) == 136, "");

// 0x1409081b0 class_141ce1ec0__vf160 (266 bytes)
// likely: that there is no result (heuristic)
void class_141ce1ec0__vf160(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1409081b0_3 *a4)
{
    bool v1;
    void *v2, *v4;
    struct s_1409081b0_32 *v3, *v5;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a4 == NULL;
    if (!v1) {
        v2 = *(ptr_u *)&g_1424f3348;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f3348 = sub_140407ca0(u"Engine");
            sub_140408510();
            v2 = *(ptr_u *)&g_1424f3348;
            if (v2 == NULL) goto L_b15;
        }
        v3 = (struct s_1409081b0_32 *)a4->f0x50_64;
        if (v3 == NULL) goto L_b7;
        while (v3 != v2) {
            v3 = (struct s_1409081b0_32 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b7;
        }
    L_b15:
        local_10 = (uint64_t)a4;
        local_18 = 0;
        AK__WriteBytesCount__Bytes();
        return;
    }
L_b7:
    if (v1) {
        return;
    }
    v4 = *(ptr_u *)&g_1424fb330;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424fb330 = sub_140616170(u"Engine");
        sub_14061c130();
        v4 = *(ptr_u *)&g_1424fb330;
        if (v4 == NULL) goto L_b16;
    }
    v5 = (struct s_1409081b0_32 *)a4->f0x50_64;
    if (v5 == NULL) {
        return;
    }
    while (v5 != v4) {
        v5 = (struct s_1409081b0_32 *)v5->f0x80_64;
        if (v5 == NULL) {
            return;
        }
    }
L_b16:
    local_10 = 0;
    local_18 = (uint64_t)a4;
    AK__WriteBytesCount__Bytes();
    return;
}
