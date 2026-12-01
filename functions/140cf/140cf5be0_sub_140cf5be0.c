/* sub_140cf5be0 @ 0x140cf5be0
 * 341 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf5c22 sub_140300220
 *   0x140cf5c53 sub_1403029c0
 *   0x140cf5c6a sub_140300220
 *   0x140cf5c80 class_141dffa68::class_141dffa68
 *   0x140cf5c8b sub_140300650
 *   0x140cf5c9e class_141dffa68::class_141dffa68
 *   0x140cf5ca9 sub_140300650
 *   0x140cf5cd0 sub_14135f680
 *   0x140cf5cf5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf5d05 (indirect)
 *   0x140cf5d11 (indirect)
 *   0x140cf5d17 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf5d25 sub_14135f700
 * tail calls:
 *   sub_14054d3e0
 *   sub_14054d3e0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141dffa68 g_141dffa68 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f69cc g_1424f69cc read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x14250b8e4 g_14250b8e4 read 4
 * interface:
 *   signature: void sub_140cf5be0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf5be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_140cf5be0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5be0_0) == 264, "");

struct class_141b8b8f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_140cf5be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2478 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5be0_32) == 16, "");

struct class_141dffa68; /* likely: a class, its layout is in types.h */

struct s_140cf5be0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5be0_33) == 8, "");

// 0x140cf5be0 sub_140cf5be0 (341 bytes)
// likely: that there is no result (heuristic)
void sub_140cf5be0(struct s_140cf5be0_0 *a1)
{
    struct class_141b8b8f0 *v1;
    uint32_t v2;
    struct class_141dffa68 *v3;
    struct s_140cf5be0_33 *v4, *v5;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_14250b8e4 == 0 || *(uint32_u *)&g_1424f69cc != 0) {
        sub_14054d3e0(); return;
    }
    if (*(uint32_u *)&g_1424f68a0 != 0) {
        sub_140300220(&local_38, &g_1424f6f60, 16);
        v1 = (struct class_141b8b8f0 *)local_30;
        v2 = local_28 - (uint32_t)(uint64_t)v1;
        if (v2 > 15) {
            if (v1 != NULL) {
                class_141dffa68__ctor((struct class_141dffa68 *)v1, (void *)a1 + 256);
            }
        } else {
            if (v1 != NULL) {
                v1->vt = (void *)&g_141b8b8f0;
                v1->f0x8_32 = v2;
            }
            sub_1403029c0(&local_38);
            v3 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
            if (v3 != NULL) {
                class_141dffa68__ctor(v3, (void *)a1 + 256);
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
        sub_14054d3e0(); return;
    }
    local_38 = (uint64_t)&g_141dffa68;
    v4 = (struct s_140cf5be0_33 *)a1->f0x100_64;
    if (v4 != NULL) {
        sub_14135f680(v4);
    }
    v5 = (struct s_140cf5be0_33 *)a1->f0x100_64;
    local_30 = (uint64_t)v5;
    shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    VCALL(v5, 23)(v5, 0, 0) /* likely */;
    VCALL(v5, 77)(v5) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    sub_14054d3e0(); return;
}
