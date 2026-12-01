/* sub_14054d3e0 @ 0x14054d3e0
 * 440 bytes, 22 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054d3ed sub_140846920
 *   0x14054d41b sub_140300220
 *   0x14054d449 sub_1403029c0
 *   0x14054d45f sub_140300220
 *   0x14054d483 sub_140300650
 *   0x14054d4a5 sub_140300650
 *   0x14054d4cd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14054d4d6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14054d4e0 QueryPerformanceCounter (import)
 *   0x14054d52a sub_1403963c0
 *   0x14054d539 (indirect)
 *   0x14054d545 sub_1403e5aa0
 *   0x14054d54c sub_1403e5830
 *   0x14054d554 Sleep (import)
 *   0x14054d564 QueryPerformanceCounter (import)
 *   0x14054d57e sub_140839540
 *   0x14054d58b sub_1417096b8
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141beeb00 u"Rendering thread exception:\r\n%s"
 *   0x141bf0ec8 u"FenceCommand"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bf0eb0 g_141bf0eb0 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c2070 g_1422c2070 read 4
 *   0x1423b0df0 g_1423b0df0 write 2
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e34 g_1423b8e34 write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6b38 g_1424f6b38 read|write 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424f6fa0 g_1424f6fa0 read 8
 *   0x1424f6fa8 g_1424f6fa8 read 4
 * interface:
 *   signature: i64@rax sub_14054d3e0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140839540_0; /* likely: accessed elsewhere (types.h) */

struct s_14054d3e0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14054d3e0_32) == 16, "");

struct s_14054d3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_795 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054d3e0_33) == 16, "");

struct class_141bf0eb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14054d3e0 sub_14054d3e0 (440 bytes)
// likely: the result (heuristic)
uint64_t sub_14054d3e0(void)
{
    struct s_140839540_0 *v1;
    struct s_14054d3e0_32 *v2;
    uint32_t v3, v5, v7;
    struct class_141bf0eb0 *v4;
    void *v6;
    uint64_t v8;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_30[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_140839540_0 *)sub_140846920(0);
    shadow_0 = 0;
    shadow_0 = shadow_0 + 1;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_48 = (uint64_t)&g_141bf0eb0;
        local_40 = (uint64_t)&shadow_0;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        shadow_0 = shadow_0 - 1;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_48, &g_1424f6f60, 16);
        v2 = (struct s_14054d3e0_32 *)local_40;
        v3 = local_38 - (uint32_t)(uint64_t)v2;
        if (v3 > 15) {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141bf0eb0;
                v2->f0x8_64 = (uint64_t)&shadow_0;
            }
        } else {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v2->f0x8_32 = v3;
            }
            sub_1403029c0(&local_48);
            v4 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 16) + 8);
            if (v4 != NULL) {
                v4->vt = (void *)&g_141bf0eb0;
                v4->f0x8_64 = (uint64_t)&shadow_0;
            }
            sub_140300650(local_30);
        }
        sub_140300650(&local_48);
    }
    QueryPerformanceCounter(&shadow_2) /* likely */;
    while (shadow_0 != 0) {
        v5 = *(uint32_u *)&g_1422c2070;
        if (v5 == 0) {
            *(uint16_u *)&g_1423b0df0 = 0;
            *(uint32_u *)&g_1423b8e34 = 0;
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Rendering thread exception:\r\n%s", *(uint32_u *)&g_1424f6fa8 != v5 ? *(uint64_u *)&g_1424f6fa0 : (uint64_t)&g_141a682c0) /* likely */;
        }
        v6 = *(ptr_u *)&g_1422b1420;
        VCALL(v6, 7)(v6) /* likely */;
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            sub_1403e5830();
        } else {
            sub_1403e5aa0();
        }
        Sleep(0.0) /* likely */;
    }
    QueryPerformanceCounter(&shadow_1) /* likely */;
    v7 = shadow_1 - shadow_2;
    *(uint32_u *)&g_1424f6b38 = *(uint32_u *)&g_1424f6b38 + v7;
    if (v1 == NULL) {
        v8 = v7;
    } else {
        sub_140839540(v1);
        v8 = sub_14038f780();
    }
    return v8;
}
