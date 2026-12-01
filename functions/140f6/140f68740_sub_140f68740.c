/* sub_140f68740 @ 0x140f68740
 * 721 bytes, 24 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f687af sub_14053b0c0
 *   0x140f687bb sub_14053e3c0
 *   0x140f687d0 sub_1403ada40
 *   0x140f68801 sub_1403b9410
 *   0x140f68828 sub_14053b0c0
 *   0x140f68834 sub_14053e3c0
 *   0x140f68849 sub_1403ada40
 *   0x140f6887a sub_1403b9410
 *   0x140f688b2 sub_1408db2a0
 *   0x140f688be sub_1408ddd90
 *   0x140f688d3 sub_1403ada40
 *   0x140f68904 sub_1403b9410
 *   0x140f68928 sub_1408db2a0
 *   0x140f68934 sub_1408ddd90
 *   0x140f68949 sub_1403ada40
 *   0x140f68977 sub_1403b9410
 *   0x140f68995 sub_140762ca0
 *   0x140f689b4 sub_140ebeca0
 *   0x140f689c8 sub_140ebeca0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: void sub_140f68740(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f68740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_140f68740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68740_0) == 744, "");

struct s_140f68740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64; /* pointer */
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68740_32) == 404, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ebeca0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f68740 sub_140f68740 (721 bytes)
// likely: that there is no result (heuristic)
void sub_140f68740(struct s_140f68740_0 *a1, uint32_t a2)
{
    struct s_140f68740_32 *v1;
    int32_t v2, v18;
    void *v3, *v17;
    struct s_1403b9410_0 *v4;
    bool v5, v13;
    struct s_140f68740_0 *v6, *v9, *v14, *v16;
    struct s_140ebeca0_1 *v7;
    struct s_1403b9410_0 *v8;
    struct s_140ebeca0_1 *v10;
    uint64_t v11;
    struct s_1403b9410_0 *v12;
    struct s_1403b9410_0 *v15;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140f68740_32 *)a1->f0x2e0_64;
    if ((int32_t)v1->f0x190_32 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x188_64;
        if (a2 == 0) {
            v4 = *(ptr_u *)&g_1424ff820;
            shadow_3 = 0;
            if (v4 == NULL) {
                *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                sub_1408ddd90();
                v4 = *(ptr_u *)&g_1424ff820;
            }
            v5 = (uint64_t)a1 != 0xffffffffffffffff;
            if (v5) {
                v6 = a1;
            } else {
                v6 = (struct s_140f68740_0 *)sub_1403ada40();
            }
            v7 = (struct s_140ebeca0_1 *)sub_1403b9410(v4, v6, shadow_3, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v8 = *(ptr_u *)&g_1424ff820;
            local_68 = 0;
            if (v8 == NULL) {
                *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                sub_1408ddd90();
                v8 = *(ptr_u *)&g_1424ff820;
            }
            if (v5) {
                v9 = a1;
            } else {
                v9 = (struct s_140f68740_0 *)sub_1403ada40();
            }
            v10 = (struct s_140ebeca0_1 *)sub_1403b9410(v8, v9, local_68, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            local_48 = (uint64_t)v10;
            local_50 = (uint64_t)v7;
            v11 = (uint64_t)&local_50;
        } else {
            v12 = *(ptr_u *)&g_1424f66a0;
            shadow_0 = 0;
            if (v12 == NULL) {
                *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                sub_14053e3c0();
                v12 = *(ptr_u *)&g_1424f66a0;
            }
            v13 = (uint64_t)a1 != 0xffffffffffffffff;
            if (v13) {
                v14 = a1;
            } else {
                v14 = (struct s_140f68740_0 *)sub_1403ada40();
            }
            v7 = (struct s_140ebeca0_1 *)sub_1403b9410(v12, v14, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v15 = *(ptr_u *)&g_1424f66a0;
            shadow_2 = 0;
            if (v15 == NULL) {
                *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                sub_14053e3c0();
                v15 = *(ptr_u *)&g_1424f66a0;
            }
            if (v13) {
                v16 = a1;
            } else {
                v16 = (struct s_140f68740_0 *)sub_1403ada40();
            }
            v10 = (struct s_140ebeca0_1 *)sub_1403b9410(v15, v16, shadow_2, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            local_58 = (uint64_t)v10;
            local_60 = (uint64_t)v7;
            v11 = (uint64_t)&local_60;
        }
        sub_140762ca0((void *)a1 + 968, v11);
        v17 = v3 + (int64_t)v2 * 40;
        sub_140ebeca0(a1, v7, 2, v17);
        sub_140ebeca0(a1, v10, 3, v17);
        v1 = (struct s_140f68740_32 *)a1->f0x2e0_64;
        v18 = v2 + 1;
        v2 = v18;
    } while (v2 < (int32_t)v1->f0x190_32);
    return;
}
