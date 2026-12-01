/* class_141d556d8::vf1 @ 0x140b49920
 * name: class_141d556d8::vf1 (vtable); C name class_141d556d8__vf1
 * 425 bytes, 14 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4994c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b49964 sub_140552660
 *   0x140b499fc sub_140556870
 *   0x140b49a14 sub_140552660
 *   0x140b49aa9 sub_140556870
 *   0x140b49aae void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d556d8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d556d8 vtable_141d556d8 [code]
 * interface:
 *   signature: i32@rax class_141d556d8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d556d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140b49920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b49920_32) == 240, "");

// 0x140b49920 class_141d556d8__vf1 (425 bytes)
// likely: the result (heuristic)
int32_t class_141d556d8__vf1(struct class_141d556d8 *this)
{
    struct s_140b49920_32 *v1, *v16;
    void *v2, *v3, *v17, *v18;
    int32_t v4, v5, v19, v20;
    uint32_t v6, v7, v10, v12, v13, v14, v21, v22, v25, v27, v28, v29;
    uint64_t v8, v9, v11, v23, v24, v26;
    bool v15, v30;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140b49920_32 *)this->f0x8_64;
    v2 = (void *)v1 + 4416;
    v3 = (void *)sub_140552660(v2, 0, 0);
    v4 = v1->f0xe8_32;
    v5 = v1->f0xec_32;
    v6 = v4 + 1;
    if (v5 >= 1) {
        v7 = 0;
        v8 = (uint32_t)v5;
        do {
            if (v4 < 1) goto continue_b5;
            v9 = v7;
            v10 = 0;
            v11 = (uint32_t)v4;
            do {
                *(uint32_u *)v3 = v9;
                v12 = v9 + v6;
                v13 = v12 + 1;
                v14 = v9 + 1;
                v15 = v10 == 0;
                *(uint32_u *)(v3 + 4) = v15 ? v12 : v13;
                *(uint32_u *)(v3 + 8) = v14;
                *(uint32_u *)(v3 + 12) = v15 ? v12 : (uint32_t)v9;
                *(uint32_u *)(v3 + 16) = v15 ? v13 : v12;
                *(uint32_u *)(v3 + 20) = (v15 ? (uint32_t)v9 : v12) + 1;
                v3 = v3 + 24;
                v9 = v14;
                v10 = v10 ^ 1;
                v11 = v11 - 1;
            } while (v11 != 0);
        continue_b5:
            v7 = v7 + v6;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    sub_140556870(v2);
    v16 = (struct s_140b49920_32 *)this->f0x8_64;
    v17 = (void *)v16 + 4480;
    v18 = (void *)sub_140552660(v17, 0, 0);
    v19 = v16->f0xec_32;
    v20 = v16->f0xe8_32;
    v21 = v19 + 1;
    if (v20 >= 1) {
        v22 = 0;
        v23 = (uint32_t)v20;
        do {
            if (v19 < 1) goto continue_b11;
            v24 = v22;
            v25 = 0;
            v26 = (uint32_t)v19;
            do {
                *(uint32_u *)v18 = v24;
                v27 = v24 + v21;
                v28 = v27 + 1;
                v29 = v24 + 1;
                v30 = v25 == 0;
                *(uint32_u *)(v18 + 4) = v30 ? v27 : v28;
                *(uint32_u *)(v18 + 8) = v29;
                *(uint32_u *)(v18 + 12) = v30 ? v27 : (uint32_t)v24;
                *(uint32_u *)(v18 + 16) = v30 ? v28 : v27;
                *(uint32_u *)(v18 + 20) = (v30 ? (uint32_t)v24 : v27) + 1;
                v18 = v18 + 24;
                v24 = v29;
                v25 = v25 ^ 1;
                v26 = v26 - 1;
            } while (v26 != 0);
        continue_b11:
            v22 = v22 + v21;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    sub_140556870(v17);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
