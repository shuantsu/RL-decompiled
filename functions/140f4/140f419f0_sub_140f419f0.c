/* sub_140f419f0 @ 0x140f419f0
 * 469 bytes, 15 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f41a37 sub_1409934d0
 *   0x140f41a84 sub_1402c4250
 *   0x140f41a98 sub_1402b7580
 *   0x140f41aa9 class_141a62520::class_141a62520 (2)
 *   0x140f41ae7 sub_140f7e0b0
 *   0x140f41aff sub_140f7e0b0
 *   0x140f41b17 sub_140f7e0b0
 *   0x140f41b1c sub_1402b7530
 *   0x140f41b46 sub_1402b7580
 *   0x140f41b56 sub_1402bb7e0
 *   0x140f41b67 (indirect)
 *   0x140f41b7e (indirect)
 *   0x140f41b95 (indirect)
 *   0x140f41ba8 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140f419f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f419f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f419f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_0 * */
    uint8_t _pad_0x210[1392];
    uint64_t f0x780_64; /* struct class_70 * */
    uint8_t _pad_0x788[8];
    uint64_t f0x790_64; /* struct s_1402af920_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f419f0_0) == 1944, "");

struct s_140f419f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f419f0_32) == 528, "");

struct s_1409934d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409934d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f419f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f419f0_33) == 40, "");

struct s_1402af920_1; /* likely: accessed elsewhere (types.h) */

struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x318_32, f0x320_64, f0x328_32 */

// 0x140f419f0 sub_140f419f0 (469 bytes)
// likely: that there is no result (heuristic)
void sub_140f419f0(struct s_140f419f0_0 *a1, uint32_t a2)
{
    struct s_140f419f0_32 *v1;
    struct s_1409934d0_0 *v2;
    struct s_140f419f0_33 *v3;
    void *v4;
    struct s_1402af920_1 *v5;
    uint64_t v6, v10;
    struct class_141a62520 *v7, *v9;
    struct class_141a62520 *v8;
    uint64_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_1424ffc98;
    v2 = (struct s_1409934d0_0 *)a1->f0x208_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140f419f0_33 *)sub_1409934d0(v2, v1->f0x208_64);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x20_64;
    v5 = (struct s_1402af920_1 *)a1->f0x790_64;
    if (v4 == NULL || v5 == NULL) {
        return;
    }
    v6 = a1->f0x780_64;
    if (a2 == 0) {
        if (v6 != 0) {
            VCALL(v4, 14)(v4, v6) /* likely */;
            v7 = (struct class_141a62520 *)a1->f0x780_64;
            if (v7 != NULL) {
                v7->vt->vf0(v7, 1) /* likely */;
            }
            a1->f0x780_64 = 0;
        }
    } else {
        if (v6 != 0) {
            return;
        }
        v8 = (struct class_141a62520 *)sub_1402c4250(1456, 16) /* likely */;
        local_78 = (uint64_t)v8;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct class_141a62520 *)class_141a62520__ctor_2(v8, v5, sub_1402b7580(), 1);
        }
        v9->f0x310_64 = 0;
        v9->f0x320_64 = 0;
        v9->f0x318_32 = 0x3f800000;
        v9->f0x328_32 = 0;
        sub_140f7e0b0(v9, 3, 1.0f, 0.0);
        sub_140f7e0b0(v9, 4, 1.0f, 0.0);
        sub_140f7e0b0(v9, 5, 1.0f, 0.0);
        v10 = sub_1402b7530();
        local_68 = *(uint128_u *)v10;
        local_58 = *(uint128_u *)(v10 + 16);
        local_48 = *(uint128_u *)(v10 + 32);
        local_38 = *(uint128_u *)((void *)v5 + 64);
        sub_1402bb7e0(v9, &local_68, sub_1402b7580());
        VCALL(v4, 13)(v4, v9, 1) /* likely */;
        a1->f0x780_64 = (uint64_t)v9;
    }
    return;
}
