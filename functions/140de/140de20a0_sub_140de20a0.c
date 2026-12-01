/* sub_140de20a0 @ 0x140de20a0
 * 424 bytes, 18 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de20bc (indirect)
 *   0x140de20de sub_140300220
 *   0x140de210f sub_1403029c0
 *   0x140de2126 sub_140300220
 *   0x140de214f sub_140300650
 *   0x140de2176 sub_140300650
 *   0x140de21aa void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140de21b5 (indirect)
 *   0x140de21b8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140de21e4 QueryPerformanceCounter (import)
 *   0x140de21fa (indirect)
 *   0x140de2201 sub_14054b3d0
 *   0x140de2215 (indirect)
 *   0x140de2221 QueryPerformanceCounter (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bf0ec8 u"FenceCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141e4bfa8 g_141e4bfa8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6b38 g_1424f6b38 read|write 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140de20a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de20a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de20a0_0) == 20, "");

struct s_140de20a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de20a0_32) == 16, "");

struct s_140de20a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2765 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de20a0_33) == 16, "");

struct class_141e4bfa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140de20a0 sub_140de20a0 (424 bytes)
// likely: that there is no result (heuristic)
void sub_140de20a0(struct s_140de20a0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v10, *v11;
    struct s_140de20a0_32 *v3;
    uint32_t v4, v9;
    uint64_t v5, v7;
    struct class_141e4bfa8 *v6;
    int32_t v8;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_30[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x10_32 << 3));
    VCALL(v1, 3)(v1) /* likely */;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_48 = (uint64_t)&g_141e4bfa8;
        v2 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x10_32 << 3));
        local_40 = (uint64_t)v2;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        VCALL(v2, 2)(v2, u"FenceCommand") /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_48, &g_1424f6f60, 16);
        v3 = (struct s_140de20a0_32 *)local_40;
        v4 = local_38 - (uint32_t)(uint64_t)v3;
        if (v4 > 15) {
            if (v3 != NULL) {
                v5 = (int32_t)a1->f0x10_32;
                v3->f0x0_64 = (uint64_t)&g_141e4bfa8;
                v3->f0x8_64 = *(uint64_u *)((void *)a1 + (v5 << 3));
            }
        } else {
            if (v3 != NULL) {
                v3->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v3->f0x8_32 = v4;
            }
            sub_1403029c0(&local_48);
            v6 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 16) + 8);
            if (v6 != NULL) {
                v7 = (int32_t)a1->f0x10_32;
                v6->vt = (void *)&g_141e4bfa8;
                v6->f0x8_64 = *(uint64_u *)((void *)a1 + (v7 << 3));
            }
            sub_140300650(local_30);
        }
        sub_140300650(&local_48);
    }
    if (a2 != 0) {
        v8 = (a1->f0x10_32 + 1) & 0x80000001;
        if (v8 > -1) {
            v9 = v8;
        } else {
            v9 = ((uint32_t)(v8 - 1) | 0xfffffffe) + 1;
        }
        a1->f0x10_32 = v9;
    }
    QueryPerformanceCounter(&shadow_2) /* likely */;
    v10 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x10_32 << 3));
    if ((uint32_t)VCALL(v10, 5)(v10, 100) /* likely */ == 0) {
        do {
            sub_14054b3d0();
            v11 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x10_32 << 3));
        } while ((uint32_t)VCALL(v11, 5)(v11, 100) /* likely */ == 0);
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    *(uint32_u *)&g_1424f6b38 = *(uint32_u *)&g_1424f6b38 + (shadow_0 - shadow_2);
    return;
}
