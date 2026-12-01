/* sub_140bd4530 @ 0x140bd4530
 * 465 bytes, 18 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd4583 (indirect)
 *   0x140bd45da (indirect)
 *   0x140bd45f6 (indirect)
 *   0x140bd4637 (indirect)
 *   0x140bd4656 sub_140ba54e0
 *   0x140bd4662 sub_140ba6e70
 *   0x140bd469a sub_140c1fb80
 *   0x140bd46ad sub_140bde120
 *   0x140bd46dd sub_140324820
 *   0x140bd46ee __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250a6c8 g_14250a6c8 read|write 8
 * interface:
 *   signature: i64@rax sub_140bd4530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1fb80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bd4530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd4530_1) == 48, "");

struct s_140c1fb80_0; /* likely: accessed elsewhere (types.h) */

struct s_140bd4530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bd4530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd4530_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bd4530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bd4530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd4530_33) == 136, "");

struct s_140bd4530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd4530_34) == 104, "");

// 0x140bd4530 sub_140bd4530 (465 bytes)
// likely: the result (heuristic)
uint64_t sub_140bd4530(struct s_140c1fb80_0 *a1, struct s_140bd4530_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v8, *v9, *v11;
    uint64_t v2, v4, v6, v7, v14, v15;
    struct s_140bd4530_32 *v10;
    struct s_140bd4530_33 *v12;
    struct s_140bd4530_34 *v13;
    uint64_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    local_b8 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    local_78 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_a8;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = (struct s_140bd4530_32 *)local_b8;
    if (v10 != NULL) {
        v11 = *(ptr_u *)&g_14250a6c8;
        if (v11 == NULL) {
            *(uint64_u *)&g_14250a6c8 = sub_140ba54e0(u"Engine");
            sub_140ba6e70();
            v11 = *(ptr_u *)&g_14250a6c8;
            if (v11 == NULL) goto L_b12;
        }
        v12 = (struct s_140bd4530_33 *)v10->f0x50_64;
        if (v12 == NULL) {
            v10 = NULL;
        } else {
            while (v12 != v11) {
                v12 = (struct s_140bd4530_33 *)v12->f0x80_64;
                if (v12 == NULL) {
                    v10 = NULL;
                    break;
                }
            }
        }
    }
L_b12:
    v13 = (struct s_140bd4530_34 *)sub_140c1fb80(a1, v10);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        sub_140bde120(v7, v13);
        *(uint8_t *)(v7 + 96) = v13->f0x60_8;
        *(uint32_u *)(v7 + 100) = v13->f0x64_32;
        v14 = 1;
    }
    *(uint32_u *)a3 = v14;
    *(uint64_u *)local_58 = 0;
    v15 = *(uint64_u *)&local_68[8];
    if (v15 != 0) {
        v14 = sub_140324820(v15) /* likely */;
    }
    return v14;
}
