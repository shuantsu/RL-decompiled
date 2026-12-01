/* sub_1411a1b00 @ 0x1411a1b00
 * 360 bytes, 16 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a1b11 __chkstk
 *   0x1411a1b65 memcpy (import)
 *   0x1411a1b79 sub_1411ecbf0
 *   0x1411a1b96 sub_1411f1750
 *   0x1411a1bbb sub_1411eccb0
 *   0x1411a1bf8 (indirect)
 *   0x1411a1c35 sub_1411a1160
 *   0x1411a1c48 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1411a1b00(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a1b00_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2940];
    uint64_t f0xb80_64; /* struct s_1411a1b00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1b00_0) == 2952, "");

struct s_1411a1b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1411f1750_0 * */
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[24];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[788];
    uint64_t f0x3b0_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1b00_32) == 952, "");

struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a1b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[716];
    uint32_t f0x2cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1b00_33) == 720, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a1b00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[716];
    uint32_t f0x2cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1b00_34) == 720, "");

// 0x1411a1b00 sub_1411a1b00 (360 bytes)
// likely: the result (heuristic)
void *sub_1411a1b00(struct s_1411a1b00_0 *a1, void *a2, uint64_t a3)
{
    struct s_1411a1b00_32 *v1, *v6;
    struct s_1411a1b00_33 *v2;
    uint64_t v3, v4, v5;
    uint32_t local_3d8;
    uint32_t local_3c8;
    uint64_t local_178;
    uint8_t local_170[312];

    __chkstk();
    v1 = (struct s_1411a1b00_32 *)a1->f0xb80_64;
    if ((v1->f0x50_32 & 0x100) != 0) {
        v2 = NULL;
    } else {
        local_3c8 = a1->f0x0_32;
        if (a3 > 32) {
            return NULL;
        }
        memcpy(local_170) /* likely */;
        local_178 = a3;
        if ((uint32_t)sub_1411ecbf0() == 0) {
            return NULL;
        }
        v2 = (struct s_1411a1b00_33 *)sub_1411f1750(*(uint64_u *)(a1->f0xb80_64 + 48), &local_3c8) /* likely */;
        if (v2 != NULL) {
            v2->f0x2cc_32 = v2->f0x2cc_32 + 1;
        }
        sub_1411eccb0(*(uint64_u *)(a1->f0xb80_64 + 944));
        if (v2 != NULL) {
            return (void *)v2;
        }
        v3 = a1->f0xb80_64 + 136;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v1 = (struct s_1411a1b00_32 *)a1->f0xb80_64;
    }
    v4 = v1->f0x68_64;
    if (v4 == 0) {
        return (void *)v2;
    }
    local_3d8 = 1;
    v2 = (struct s_1411a1b00_33 *)((fn_t)v4)(a1, a2, (uint32_t)a3, &local_3d8) /* likely */;
    if (v2 == NULL) {
        return (void *)v2;
    }
    v5 = a1->f0xb80_64 + 152;
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    if (local_3d8 != 0) {
        v2->f0x2cc_32 = v2->f0x2cc_32 + 1;
    }
    v6 = (struct s_1411a1b00_32 *)a1->f0xb80_64;
    if ((v6->f0x50_32 & 0x200) != 0) {
        return (void *)v2;
    }
    sub_1411a1160(v6, v2);
    return (void *)v2;
}
