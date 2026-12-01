/* sub_140bc5a70 @ 0x140bc5a70
 * 780 bytes, 19 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc5aab sub_1403a6150
 *   0x140bc5ab6 sub_140bbdde0
 *   0x140bc5b00 sub_140bbf6e0
 *   0x140bc5b43 sub_14038f5c0
 *   0x140bc5b98 class_141b5e8a8::class_141b5e8a8
 *   0x140bc5bbf sub_1403ad9a0
 *   0x140bc5bcb sub_1403ae6f0
 *   0x140bc5bde sub_1406cf400
 *   0x140bc5bec sub_14033a060
 *   0x140bc5c01 sub_1403ada40
 *   0x140bc5c32 sub_1403b9410
 *   0x140bc5c5b sub_14038f5c0
 *   0x140bc5cb0 class_141b5e8a8::class_141b5e8a8
 *   0x140bc5cd7 sub_1403ad9a0
 *   0x140bc5ce3 sub_1403ae6f0
 *   0x140bc5cf6 sub_1406cf400
 *   0x140bc5d04 sub_14033a060
 *   0x140bc5d19 sub_1403ada40
 *   0x140bc5d4a sub_1403b9410
 *   0x140bc5d5b sub_140bcb440
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d6e9a0 u"Group_ORS Global"
 *   0x141d6f062 u"GameTick"
 *   0x141d6f07a u"FrameTick"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x14250aa90 g_14250aa90 read|write 8
 *   0x14250aa98 g_14250aa98 read|write 8
 * interface:
 *   signature: void sub_140bc5a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bbf6e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc5a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc5a70_33 * */
    uint8_t _pad_0x68[80];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[24];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[20];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5a70_0) == 264, "");

struct s_140bc5a70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5a70_32) == 8, "");

struct s_140bc5a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bbf6e0_2 * */
    uint64_t f0x68_64; /* struct s_140bbf6e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5a70_33) == 112, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bcb440_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc5a70 sub_140bc5a70 (780 bytes)
// likely: that there is no result (heuristic)
void sub_140bc5a70(struct s_140bc5a70_0 *a1, struct s_140bbf6e0_2 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140bc5a70_33 *v1;
    struct s_1403b9410_0 *v2;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    uint64_t v5, v11;
    bool v6;
    struct s_140bc5a70_0 *v7, *v12;
    struct s_1403b9410_0 *v8;
    struct class_141b5e8a8 *v9;
    struct class_141b5e8a8 *v10;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140bc5a70_33 *)sub_140bbdde0(a1, *(uint64_u *)sub_1403a6150(&shadow_0, u"Group_ORS Global", 1));
    a1->f0x60_64 = (uint64_t)v1;
    v1->f0x60_64 = (uint64_t)a2;
    *(ptr_u *)(a1->f0x60_64 + 104) = a2;
    a1->f0xb8_64 = a3;
    a1->f0xc0_64 = a4;
    local_58 = (uint64_t)a1 + 200;
    local_50 = a1->f0xe0_32;
    local_48 = (uint64_t)a1;
    sub_140bbf6e0(a1, a1->f0x60_64, a2, &local_58);
    shadow_0 = 0;
    v2 = *(ptr_u *)&g_14250aa90;
    if (v2 == NULL) {
        v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_1 = (uint64_t)v3;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 112, 0, 0, u"GameTick", u"Engine", u"Engine", 0x408408400004000, class_141d6fb18__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_14250aa90 = v4;
        v5 = *(uint64_u *)&g_142471e78;
        if (v5 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v5 = *(uint64_u *)&g_142471e78;
            v4 = *(ptr_u *)&g_14250aa90;
        }
        sub_14033a060(sub_1406cf400(), v4, v5);
        v2 = *(ptr_u *)&g_14250aa90;
    }
    v6 = (uint64_t)a1 != 0xffffffffffffffff;
    if (v6) {
        v7 = a1;
    } else {
        v7 = (struct s_140bc5a70_0 *)sub_1403ada40();
    }
    a1->f0xf8_64 = sub_1403b9410(v2, v7, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    shadow_0 = 0;
    v8 = *(ptr_u *)&g_14250aa98;
    if (v8 == NULL) {
        v9 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_1 = (uint64_t)v9;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v9, 0, 112, 0, 0, u"FrameTick", u"Engine", u"Engine", 0x408408400004000, class_141d6fb18__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_14250aa98 = v10;
        v11 = *(uint64_u *)&g_142471e78;
        if (v11 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v11 = *(uint64_u *)&g_142471e78;
            v10 = *(ptr_u *)&g_14250aa98;
        }
        sub_14033a060(sub_1406cf400(), v10, v11);
        v8 = *(ptr_u *)&g_14250aa98;
    }
    if (v6) {
        v12 = a1;
    } else {
        v12 = (struct s_140bc5a70_0 *)sub_1403ada40();
    }
    a1->f0x100_64 = sub_1403b9410(v8, v12, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    sub_140bcb440(local_48);
    return;
}
