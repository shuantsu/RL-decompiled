/* sub_140ee8c70 @ 0x140ee8c70
 * 321 bytes, 17 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee8c9a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ee8cc8 (indirect)
 *   0x140ee8ce6 class_141e79cb0::class_141e79cb0
 *   0x140ee8cf6 sub_140f31900
 *   0x140ee8d0f sub_140324820
 *   0x140ee8d3c sub_140324820
 *   0x140ee8d6b (indirect)
 *   0x140ee8d76 class_141e79cb0::~class_141e79cb0
 *   0x140ee8d8f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x142515728 g_142515728 read 8
 * interface:
 *   signature: i64@rax sub_140ee8c70(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdi, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0190; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x44_32, f0x48_32 */

struct s_140ee8c70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee8c70_32) == 64, "");

struct s_140ee8c70_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ee8c70_33) == 16, "");

struct class_141eb48b0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

// 0x140ee8c70 sub_140ee8c70 (321 bytes)
// likely: the result (heuristic)
uint64_t sub_140ee8c70(struct class_141ef0190 *a1)
{
    void *v1, *v2;
    uint64_t v3, v7, v8;
    struct s_140ee8c70_32 *v4, *v9;
    struct class_141eb48b0 *v5;
    struct s_140ee8c70_33 *v6;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[512];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)&g_1423b8e88;
    v2 = *(ptr_u *)v1;
    if (a1->f0x20_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a1->f0x18_64;
    }
    v4 = (struct s_140ee8c70_32 *)VTCALL(v2, 2)(v1, v3, 72, *(uint64_u *)&g_1422b1418) /* likely */;
    a1->f0x30_64 = (uint64_t)v4;
    if (v4 == NULL) {
        v5 = *(ptr_u *)&g_142515728;
        a1->f0x28_64 = v5->f0x80_64;
    } else {
        class_141e79cb0__ctor((struct class_141e79cb0 *)local_208, v4, 0xefcbf201);
        v6 = (struct s_140ee8c70_33 *)sub_140f31900(&local_218, local_208);
        if ((void *)&a1->f0x38_64 != v6) {
            v7 = a1->f0x38_64;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
            a1->f0x38_64 = v6->f0x0_64;
            v6->f0x0_64 = 0;
            a1->f0x40_32 = v6->f0x8_32;
            a1->f0x44_32 = v6->f0xc_32;
            v6->f0x8_64 = 0;
        }
        local_210 = 0;
        v8 = local_218;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v9 = (struct s_140ee8c70_32 *)a1->f0x30_64;
        if (v9->f0x3c_32 != 0) {
            a1->f0x28_64 = *(uint64_u *)(*(uint64_u *)&g_142515728 + 128);
        }
        if (v9 != NULL) {
            VCALL(v9, 0)(v9, 1) /* likely */;
        }
        a1->f0x30_64 = 0;
        v5 = (struct class_141eb48b0 *)class_141e79cb0__dtor((struct class_141e79cb0 *)local_208);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    a1->f0x48_32 = a1->f0x48_32 - 1;
    return (uint64_t)v5;
}
