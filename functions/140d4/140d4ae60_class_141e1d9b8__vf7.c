/* class_141e1d9b8::vf7 @ 0x140d4ae60
 * name: class_141e1d9b8::vf7 (vtable); C name class_141e1d9b8__vf7
 * 225 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4aea4 sub_14039bea0
 *   0x140d4aec0 sub_140324820
 *   0x140d4aef1 sub_140324820
 *   0x140d4af15 (indirect)
 *   0x140d4af2b sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b270 g_14250b270 read 8
 * class: class_141e1d9b8 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1d9b8 vtable_141e1d9b8 [code]
 * interface:
 *   signature: void class_141e1d9b8__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1d9b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct s_140d4ae60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1064];
    uint64_t f0x430_64; /* pointer */
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4ae60_32) == 1084, "");

struct s_140d4ae60_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4ae60_33) == 16, "");

// 0x140d4ae60 class_141e1d9b8__vf7 (225 bytes)
// likely: that there is no result (heuristic)
void class_141e1d9b8__vf7(struct class_141e1d9b8 *this)
{
    struct s_140d4ae60_32 *v1;
    struct s_140d4ae60_33 *v2;
    uint64_t v3, v4, v5;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];
    uint8_t local_18[8];

    v1 = (struct s_140d4ae60_32 *)this->f0x10_64;
    *(uint128_u *)local_28 = 0;
    *(uint64_u *)local_18 = 0;
    *(uint32_u *)local_28 = this->f0x18_32 == 1;
    v2 = (struct s_140d4ae60_33 *)sub_14039bea0(&local_38, v1->f0x430_64, v1->f0x438_32);
    if ((void *)&local_28[8] != v2) {
        v3 = *(uint64_u *)&local_28[8];
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        *(uint64_u *)&local_28[8] = v2->f0x0_64;
        v2->f0x0_64 = 0;
        *(uint32_u *)local_18 = v2->f0x8_32;
        *(uint32_u *)&local_18[4] = v2->f0xc_32;
        v2->f0x8_64 = 0;
    }
    local_30 = 0;
    v4 = local_38;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    VCALL(v1, 69)(v1, *(uint64_u *)&g_14250b270, (void *)v1 + 1008, local_28, 0) /* likely */;
    *(uint64_u *)local_18 = 0;
    v5 = *(uint64_u *)&local_28[8];
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
