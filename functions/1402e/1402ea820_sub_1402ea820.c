/* sub_1402ea820 @ 0x1402ea820
 * 589 bytes, 26 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b7800
 * calls:
 *   0x1402ea85e sub_14038f5c0
 *   0x1402ea8d9 class_141b5e8a8::class_141b5e8a8
 *   0x1402ea8fc sub_1403ad9a0
 *   0x1402ea908 sub_1403ae6f0
 *   0x1402ea926 sub_1403ad9a0
 *   0x1402ea932 sub_1403ae6f0
 *   0x1402ea944 sub_14033a060
 *   0x1402ea950 sub_1403ada40
 *   0x1402ea981 sub_1403b9410
 *   0x1402ea99e sub_1403963c0
 *   0x1402ea9b6 sub_1403963c0
 *   0x1402ea9d2 wcslen (import)
 *   0x1402ea9f8 sub_140324c10
 *   0x1402eaa18 memcpy (import)
 *   0x1402eaa45 sub_1403a6150
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a10a u"Error"
 *   0x141a8a140 u"Init() called on error that has already been initialized."
 *   0x141a8a1c0 u"Init() called with NULL InErrorType"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423d20d0 g_1423d20d0 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i64@rax sub_1402ea820(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ea820_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402ea820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ea820_0) == 60, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1402ea820_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402ea820_0 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint64_t f0x7c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ea820_16) == 132, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ea820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ea820_32) == 8, "");

// 0x1402ea820 sub_1402ea820 (589 bytes)
// likely: the result (heuristic)
struct s_1402ea820_16 *sub_1402ea820(struct s_1402ea820_0 *a1, void *a2, uint32_t a3)
{
    struct s_1403b9410_0 *v1;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    void *v4, *v5, *v8;
    struct s_1403b9410_1 *v6;
    struct s_1402ea820_16 *v7;
    int32_t v9, v11;
    uint64_t v10;
    struct s_1402ea820_32 *v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = *(ptr_u *)&g_1423d20d0;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_1 = (uint64_t)v2;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 136, 0, 0, u"Error", u"Core", u"Engine", 0x408408400004000, class_141a8afa0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1423d20d0 = v3;
        v4 = *(ptr_u *)&g_142471e78;
        if (v4 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(ptr_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_1423d20d0;
        }
        if (v4 != NULL) {
            v5 = v4;
        } else {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v5 = *(ptr_u *)&g_142471e78;
        }
        sub_14033a060(v5, v3, v4);
        v1 = *(ptr_u *)&g_1423d20d0;
    }
    v6 = (struct s_1403b9410_1 *)sub_1403ada40();
    v7 = (struct s_1402ea820_16 *)sub_1403b9410(v1, v6, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    if (v7->f0x60_64 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Init() called on error that has already been initialized.") /* likely */;
    }
    if (a1 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Init() called with NULL InErrorType") /* likely */;
    }
    v7->f0x60_64 = (uint64_t)a1;
    v8 = (void *)v7->f0x68_64;
    if (v8 != a2) {
        if (*(uint16_u *)a2 == 0) {
            v9 = 0;
        } else {
            v9 = (uint32_t)(wcslen(a2) /* likely */ + 1);
        }
        v7->f0x74_32 = v9;
        v7->f0x70_32 = v9;
        if (v8 != NULL || v9 >= 1) {
            v10 = sub_140324c10(v8, (uint32_t)(v9 << 1), 8) /* likely */;
            v7->f0x68_64 = v10;
        } else {
            v10 = 0;
        }
        v11 = v7->f0x70_32;
        if (v11 != 0) {
            memcpy(v10, a2, (int64_t)v11 << 1) /* likely */;
        }
    }
    v7->f0x78_32 = a3;
    if (a1->f0x38_32 == -1) {
        v12 = (struct s_1402ea820_32 *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
    } else {
        v12 = (void *)a1 + 72;
    }
    v7->f0x7c_64 = v12->f0x0_64;
    return v7;
}
