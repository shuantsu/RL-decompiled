/* class_141c20438::vf160 @ 0x140812e70
 * name: class_141c20438::vf160 (vtable); C name class_141c20438__vf160
 * 266 bytes, 19 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140812ea8 sub_140407ca0
 *   0x140812eb4 sub_140408510
 *   0x140812ef9 sub_140616170
 *   0x140812f05 sub_14061c130
 *   0x140812f60 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 * structure: 12 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f3348 g_1424f3348 read|write 8
 *   0x1424fb330 g_1424fb330 read|write 8
 * class: class_141c20438 (slot 160, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 160 of 0x141c20438 vtable_141c20438 [code]
 *   slot 160 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 160 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 160 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 160 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 160 of 0x141eda310 vtable_141eda310 [code]
 *   slot 160 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 160 of 0x141edb440 vtable_141edb440 [code]
 *   slot 160 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 160 of 0x141edc570 vtable_141edc570 [code]
 *   slot 160 of 0x141edce08 vtable_141edce08 [code]
 *   slot 160 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf160(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140812e70_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140812e70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812e70_3) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140812e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140812e70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812e70_32) == 136, "");

// 0x140812e70 class_141c20438__vf160 (266 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf160(uint64_t a1, uint64_t a2, uint64_t a3, struct s_140812e70_3 *a4)
{
    bool v1;
    void *v2, *v4;
    struct s_140812e70_32 *v3, *v5;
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
        v3 = (struct s_140812e70_32 *)a4->f0x50_64;
        if (v3 == NULL) goto L_b7;
        while (v3 != v2) {
            v3 = (struct s_140812e70_32 *)v3->f0x80_64;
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
    v5 = (struct s_140812e70_32 *)a4->f0x50_64;
    if (v5 == NULL) {
        return;
    }
    while (v5 != v4) {
        v5 = (struct s_140812e70_32 *)v5->f0x80_64;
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
