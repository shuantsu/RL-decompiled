/* sub_14141ce30 @ 0x14141ce30
 * 371 bytes, 14 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141ce70 sub_1413c5b40
 *   0x14141ced1 (indirect)
 *   0x14141cf43 (indirect)
 *   0x14141cf51 sub_141419ef0
 *   0x14141cf63 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425305d0 g_1425305d0 write 8
 *   0x1425305d8 g_1425305d8 write 8
 *   0x1425305e0 g_1425305e0 write 8
 * interface:
 *   signature: i64@rax sub_14141ce30(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141ce30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14141ce30_34 * */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64; /* struct s_141419ef0_0 * */
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141ce30_0) == 96, "");

struct s_14141ce30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141ce30_1) == 11, "");

struct s_14141ce30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14141ce30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141ce30_32) == 16, "");

struct s_14141ce30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141ce30_33) == 32, "");

struct s_141419ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_14141ce30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_14141ce30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141ce30_34) == 192, "");

// 0x14141ce30 sub_14141ce30 (371 bytes)
// likely: the result (heuristic)
uint64_t sub_14141ce30(struct s_14141ce30_0 *a1, struct s_14141ce30_1 *a2, uint16_t a3, uint8_t a4)
{
    uint8_t v1;
    struct s_141419ef0_0 *v2;
    uint64_t v3, v5, v7;
    struct s_14141ce30_33 *v4;
    void *v6, *v8;
    struct s_14141ce30_34 *v9;

    *(ptr_u *)&g_1425305d0 = a1;
    *(ptr_u *)&g_1425305d8 = a2;
    v1 = a2->f0xa_8 >> 4;
    if ((v1 & 1) == 0) {
        v2 = (struct s_141419ef0_0 *)a1->f0x48_64;
        if (v2 == NULL) {
            return v1;
        }
        v3 = sub_141419ef0(v2);
    } else {
        v4 = *(ptr_u *)(sub_1413c5b40((void *)a2 + 64, 4) + 8);
        *(ptr_u *)&g_1425305e0 = v4;
        if (a4 != 0) {
            v5 = (uint64_t)v4 & 0xfffffffffffff000;
            v6 = (void *)(*(uint64_u *)(*(uint64_u *)(v5 + 40) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v4 - v5 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe);
            return VCALL(v6, 6)(v6, a1, 0, v4, a3) /* likely */;
        }
        v3 = a1->f0x48_64;
        if (v4->f0x18_64 == v3 && v3 != 0) {
            return v3;
        }
        v7 = (uint64_t)v4 & 0xfffffffffffff000;
        v8 = (void *)(*(uint64_u *)(*(uint64_u *)(v7 + 40) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v4 - v7 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe);
        v3 = VCALL(v8, 6)(v8, a1, 0, v4, a3) /* likely */;
    }
    if (a1->f0x20_64 == 0) {
        return v3;
    }
    v3 = VCALL(a1, 11)(a1) /* likely */;
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v9 = (struct s_14141ce30_34 *)a1->f0x20_64;
    if ((int32_t)a1->f0x54_32 < 0) {
        v3 = 0x1000000;
    } else {
        a1->f0x58_64 = v9->f0xb8_64;
        v9->f0xb8_64 = (uint64_t)a1;
        v3 = 0x81000000;
    }
    a1->f0x54_32 = a1->f0x54_32 | (uint32_t)v3;
    return v3;
}
