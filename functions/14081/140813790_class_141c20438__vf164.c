/* class_141c20438::vf164 @ 0x140813790
 * name: class_141c20438::vf164 (vtable); C name class_141c20438__vf164
 * 179 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408137b2 sub_1408d9ba0
 *   0x1408137d2 sub_14076f1d0
 *   0x1408137de sub_140772960
 *   0x140813811 class_141c974b0::vf89
 *   0x140813828 sub_1408e45e0
 * tail calls:
 *   sub_1405d8640
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fdc28 g_1424fdc28 read|write 8
 * class: class_141c20438 (slot 164, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 164 of 0x141c20438 vtable_141c20438 [code]
 *   slot 164 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 164 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 164 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 164 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 164 of 0x141eda310 vtable_141eda310 [code]
 *   slot 164 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 164 of 0x141edb440 vtable_141edb440 [code]
 *   slot 164 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 164 of 0x141edc570 vtable_141edc570 [code]
 *   slot 164 of 0x141edce08 vtable_141edce08 [code]
 *   slot 164 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf164(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x438_64 */

struct s_1405d8640_0; /* likely: accessed elsewhere (types.h) */

struct s_140813790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140813790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813790_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140813790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140813790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140813790_33) == 136, "");

// 0x140813790 class_141c20438__vf164 (179 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf164(struct class_141c20438 *this, uint64_t a2, uint128_t a3)
{
    struct s_1405d8640_0 *v1;
    struct s_140813790_32 *v2;
    void *v3;
    struct s_140813790_33 *v4;

    v1 = (struct s_1405d8640_0 *)this->f0x438_64;
    if (v1 == NULL) {
        sub_1408e45e0(this->f0x438_64, 0.0, 0) /* likely */;
        sub_1405d8640(this->f0x438_64); return;
    }
    v2 = (struct s_140813790_32 *)sub_1408d9ba0(v1, a2);
    if (v2 == NULL) {
        sub_1408e45e0(this->f0x438_64, 0.0, 0) /* likely */;
        sub_1405d8640(this->f0x438_64); return;
    }
    v3 = *(ptr_u *)&g_1424fdc28;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424fdc28 = sub_14076f1d0(u"Engine");
        sub_140772960();
        v3 = *(ptr_u *)&g_1424fdc28;
        if (v3 == NULL) {
            class_141c974b0__vf89((struct class_141c974b0 *)v2, a3);
            sub_1408e45e0(this->f0x438_64, 0.0, 0) /* likely */;
            sub_1405d8640(this->f0x438_64); return;
        }
    }
    v4 = (struct s_140813790_33 *)v2->f0x50_64;
    if (v4 == NULL) {
        sub_1408e45e0(this->f0x438_64, 0.0, 0) /* likely */;
        sub_1405d8640(this->f0x438_64); return;
    }
    while (v4 != v3) {
        v4 = (struct s_140813790_33 *)v4->f0x80_64;
        if (v4 == NULL) {
            sub_1408e45e0(this->f0x438_64, 0.0, 0) /* likely */;
            sub_1405d8640(this->f0x438_64); return;
        }
    }
    class_141c974b0__vf89((struct class_141c974b0 *)v2, a3);
    sub_1408e45e0(this->f0x438_64, 0.0, 0) /* likely */;
    sub_1405d8640(this->f0x438_64); return;
}
