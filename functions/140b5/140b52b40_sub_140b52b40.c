/* sub_140b52b40 @ 0x140b52b40
 * 535 bytes, 18 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b52b6c sub_140300220
 *   0x140b52b9d sub_1403029c0
 *   0x140b52bb4 sub_140300220
 *   0x140b52bd5 sub_140300650
 *   0x140b52bf4 sub_140300650
 *   0x140b52c23 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b52c30 QueryPerformanceCounter (import)
 *   0x140b52c4d Sleep (import)
 *   0x140b52c60 QueryPerformanceCounter (import)
 *   0x140b52c77 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b52c84 sub_14054ace0
 *   0x140b52c90 sub_14054ace0
 *   0x140b52c9c sub_14054ace0
 *   0x140b52ca8 sub_14054ace0
 *   0x140b52cb4 sub_14054ace0
 *   0x140b52cc0 sub_14054ace0
 *   0x140b52ccc sub_14054ace0
 *   0x140b52cd8 sub_14054ace0
 *   0x140b52ce4 sub_14054ace0
 *   0x140b52cf0 sub_14054ace0
 *   0x140b52cfc sub_14054ace0
 *   0x140b52d08 sub_14054ace0
 *   0x140b52d14 sub_14054ace0
 *   0x140b52d20 sub_14054ace0
 *   0x140b52d2c sub_14054ace0
 *   0x140b52d38 sub_14054aae0
 *   0x140b52d4a sub_140557810
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d55788 u"StopSimulation"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d55770 g_141d55770 stored
 *   0x1422fc554 g_1422fc554 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f69fc g_1424f69fc read|write 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140b52b40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55638; /* likely: a class, its layout is in types.h; fields used here: f0x12d8_32 */

struct s_140b52b40_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_2221 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b52b40_32) == 16, "");

struct s_140b52b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2226 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b52b40_33) == 16, "");

struct class_141d55770; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140b52b40 sub_140b52b40 (535 bytes)
// likely: that there is no result (heuristic)
void sub_140b52b40(struct class_141d55638 *a1, uint32_t a2)
{
    struct s_140b52b40_32 *v1;
    uint32_t v2;
    struct class_141d55770 *v3;
    void *v4;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_30[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_48 = (uint64_t)&g_141d55770;
        local_40 = (uint64_t)a1;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        QueryPerformanceCounter(&shadow_2, u"StopSimulation") /* likely */;
        if (*(uint32_u *)&g_1422fc554 != 0) {
            while (a1->f0x12d8_32 != 0) {
                Sleep(0.0) /* likely */;
                if (*(uint32_u *)&g_1422fc554 == 0) break;
            }
        }
        QueryPerformanceCounter(&shadow_0) /* likely */;
        *(uint32_u *)&g_1424f69fc = *(uint32_u *)&g_1424f69fc + (shadow_0 - shadow_2);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_48, &g_1424f6f60, 16);
        v1 = (struct s_140b52b40_32 *)local_40;
        v2 = local_38 - (uint32_t)(uint64_t)v1;
        if (v2 > 15) {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141d55770;
                v1->f0x8_64 = (uint64_t)a1;
            }
        } else {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v1->f0x8_32 = v2;
            }
            sub_1403029c0(&local_48);
            v3 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 16) + 8);
            if (v3 != NULL) {
                v3->vt = (void *)&g_141d55770;
                v3->f0x8_64 = (uint64_t)a1;
            }
            sub_140300650(local_30);
        }
        sub_140300650(&local_48);
    }
    sub_14054ace0((void *)a1 + 4352);
    sub_14054ace0((void *)a1 + 4416);
    sub_14054ace0((void *)a1 + 4480);
    sub_14054ace0((void *)a1 + 3952);
    sub_14054ace0((void *)a1 + 4032);
    sub_14054ace0((void *)a1 + 4112);
    sub_14054ace0((void *)a1 + 4192);
    sub_14054ace0((void *)a1 + 4272);
    sub_14054ace0((void *)a1 + 4544);
    sub_14054ace0((void *)a1 + 472);
    sub_14054ace0((void *)a1 + 1168);
    sub_14054ace0((void *)a1 + 1864);
    sub_14054ace0((void *)a1 + 2560);
    sub_14054ace0((void *)a1 + 4608);
    sub_14054ace0((void *)a1 + 3256);
    v4 = (void *)a1 + 468;
    sub_14054aae0(v4);
    if (a2 != 0) {
        sub_140557810(v4, 0);
    }
    return;
}
