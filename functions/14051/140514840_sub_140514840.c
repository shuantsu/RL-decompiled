/* sub_140514840 @ 0x140514840
 * 478 bytes, 16 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140514879 sub_14038f5c0
 *   0x1405148f1 class_141b5e8a8::class_141b5e8a8
 *   0x140514918 sub_1403ad9a0
 *   0x140514924 sub_1403ae6f0
 *   0x140514946 sub_1403ad9a0
 *   0x140514952 sub_1403ae6f0
 *   0x140514964 sub_14033a060
 *   0x140514979 sub_1403ada40
 *   0x1405149aa sub_1403b9410
 *   0x1405149bb sub_140523780
 *   0x1405149d7 sub_1402d7bd0
 *   0x1405149f9 sub_140324c10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141bd9d5a u"NetConnectionEncryptor"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f5f48 g_1424f5f48 read|write 8
 * interface:
 *   signature: void sub_140514840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140523780_1; /* likely: accessed elsewhere (types.h) */

struct s_140514840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140514840_0) == 112, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140523780_0; /* likely: accessed elsewhere (types.h) */

// 0x140514840 sub_140514840 (478 bytes)
// likely: that there is no result (heuristic)
void sub_140514840(struct s_140514840_0 *a1, struct s_140523780_1 *a2, void *a3)
{
    struct s_1403b9410_0 *v1;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    void *v4, *v5;
    struct s_140514840_0 *v6;
    struct s_140523780_0 *v7;
    int32_t v8, v9, v10;
    uint64_t v11, v12;

    v1 = *(ptr_u *)&g_1424f5f48;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 264, 0x10000008, 0, u"NetConnectionEncryptor", u"Engine", u"Engine", 0x408408400004000, class_141be0db8__ctor, sub_14052d760, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424f5f48 = v3;
        v4 = *(ptr_u *)&g_142471e78;
        if (v4 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(ptr_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_1424f5f48;
        }
        if (v4 != NULL) {
            v5 = v4;
        } else {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v5 = *(ptr_u *)&g_142471e78;
        }
        sub_14033a060(v5, v3, v4);
        v1 = *(ptr_u *)&g_1424f5f48;
    }
    if ((uint64_t)a1 != 0xffffffffffffffff) {
        v6 = a1;
    } else {
        v6 = (struct s_140514840_0 *)sub_1403ada40();
    }
    v7 = (struct s_140523780_0 *)sub_1403b9410(v1, v6, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    sub_140523780(v7, a2, a3);
    v8 = a1->f0x68_32;
    v9 = v8 + 1;
    a1->f0x68_32 = v9;
    v10 = a1->f0x6c_32;
    if (v9 > v10) {
        v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 8);
        a1->f0x6c_32 = v11;
        v12 = a1->f0x60_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a1->f0x60_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x60_64 + ((int64_t)v8 << 3)) = v7;
    return;
}
