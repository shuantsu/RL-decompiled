/* sub_1401547f0 @ 0x1401547f0
 * 363 bytes, 6 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140154960, unwind sub_1401549a0, unwind sub_1401549d0
 * calls:
 *   0x140154848 (indirect)
 *   0x140154887 sub_140154b30
 *   0x140154891 sub_14038f5c0
 *   0x1401548eb (indirect)
 *   0x14015490a (indirect)
 *   0x14015491d sub_14170a484
 *   0x14015493f sub_140085710
 *   0x140154951 sub_14170a418
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001a9e "eInfoTypeUtil::TypeName(void) [t = bool]"
 *   0x142004a23 "Log2Base"
 *   0x142007180 "0123456789ABCDEF"
 *   0x1420071a0 "0123456789abcdef"
 *   0x1420075c0 "Uppercase"
 *   0x1420075ca "EncodingLookupArray"
 * globals:
 *   0x141ffeec8 g_141ffeec8 addr|stored
 *   0x141fff5f0 g_141fff5f0 stored
 *   0x142001850 g_142001850 stored
 *   0x14251dfa8 g_14251dfa8 write|arg 8
 *   0x14251dfb0 g_14251dfb0 write 4
 *   0x14251dfb8 g_14251dfb8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_1401547f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401547f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401547f0_0) == 152, "");

struct s_1401547f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401547f0_32) == 96, "");

struct s_1401547f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401547f0_33) == 100, "");

struct class_141fff5f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_16, f0x18_64, f0x20_32 */

// 0x1401547f0 sub_1401547f0 (363 bytes)
// likely: the result (heuristic)
uint64_t sub_1401547f0(struct s_1401547f0_0 *a1, void *a2)
{
    struct s_1401547f0_32 *gs_base; // = gs_base at entry
    uint64_t v1, v5;
    void *v2;
    struct class_141fff5f0 *v3;
    struct class_141fff5f0 *v4;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if (*(int32_u *)&g_14251dfb8 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dfb8);
        if (*(uint32_u *)&g_14251dfb8 == -1) {
            *(ptr_u *)&g_14251dfa8 = "eInfoTypeUtil::TypeName(void) [t = bool]";
            *(uint32_u *)&g_14251dfb0 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dfb8);
        }
    }
    v1 = (uint8_t)VCALL(a2, 1)(a2, "Uppercase", &g_14251dfa8, local_60) /* likely */ == 0 ? (uint64_t)"0123456789ABCDEF" : (uint64_t)"0123456789abcdef";
    v2 = (void *)a1->f0x90_64;
    local_48 = *(uint8_t *)local_60 != 0 ? (uint64_t)"0123456789ABCDEF" : v1;
    sub_140154b30(&local_40, "EncodingLookupArray", &local_48, 0);
    v3 = (struct class_141fff5f0 *)sub_14038f5c0(40) /* likely */;
    v3->f0x8_64 = (uint64_t)"Log2Base";
    v3->f0x10_16 = 1;
    v3->vt = (void *)&g_141fff5f0;
    v3->f0x20_32 = 4;
    v3->f0x18_64 = local_38;
    local_38 = (uint64_t)v3;
    local_30 = 1;
    *(ptr_u *)local_60 = (void *)&g_142001850;
    local_58 = (uint64_t)a2;
    local_50 = (uint64_t)&local_40;
    VCALL(v2, 11)(v2, local_60, 0xffffffff) /* likely */;
    local_40 = (uint64_t)&g_141ffeec8;
    v4 = (struct class_141fff5f0 *)local_38;
    if (v4 == NULL) {
        v5 = (uint64_t)&g_141ffeec8;
    } else {
        v5 = v4->vt->vf0(v4, 1) /* likely */;
    }
    return v5;
}
