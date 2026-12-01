/* sub_140e3c170 @ 0x140e3c170
 * 261 bytes, 18 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6a20
 * calls:
 *   0x140e3c1ad sub_1403a6150
 *   0x140e3c1e1 sub_1403a6150
 * tail calls:
 *   sub_140e71890
 *   sub_140e71890
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e7be28 u"Result"
 * globals:
 *   0x142515528 g_142515528 read|arg 8
 *   0x142515530 g_142515530 read|write 4
 * interface:
 *   signature: i64@rax sub_140e3c170(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3c170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140e3c170_32 * */
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_140e3c170_34 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c170_0) == 92, "");

struct s_140e3c170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c170_32) == 60, "");

struct s_140e3c170_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c170_33) == 8, "");

struct s_140e3c170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c170_34) == 132, "");

struct s_140e71890_0; /* likely: accessed elsewhere (types.h) */

// 0x140e3c170 sub_140e3c170 (261 bytes)
// likely: the result (heuristic)
uint64_t sub_140e3c170(struct s_140e3c170_0 *a1)
{
    uint32_t v1, v7;
    struct s_140e3c170_32 *v2;
    struct s_140e3c170_33 *v3;
    struct s_140e3c170_34 *v4;
    int32_t v5, v6, v10;
    void *v8, *v9;
    int64_t v11;
    struct s_140e71890_0 *v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x58_32 != 3) {
        return 0;
    }
    v1 = *(uint32_u *)&g_142515530;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142515530 = v1 | 1;
        sub_1403a6150(&g_142515528, u"Result", 1);
    }
    v2 = (struct s_140e3c170_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x38_32 == -1) {
        v3 = (struct s_140e3c170_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v3 = (void *)v2 + 72;
    }
    if (v3->f0x0_64 != *(uint64_u *)&g_142515528) {
        return 0;
    }
    v4 = (struct s_140e3c170_34 *)a1->f0x50_64;
    v5 = v4->f0x80_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = v4->f0x70_32;
    if (v6 < 1) {
        return sub_140e71890(0);
    }
    v7 = *(uint32_u *)(v4->f0x78_64 + (int64_t)v5 * 48 - 48);
    v8 = (void *)v4->f0x68_64;
    v9 = v8 + 8;
    v10 = 0;
    v11 = 0;
    while (*(uint32_u *)v9 != v7) {
        v11 = v11 + 1;
        if (v11 >= v6) {
            return sub_140e71890(0);
        }
        v9 = v9 + 32;
        v10 = v10 + 1;
    }
    if (v10 == -1) {
        v12 = NULL;
    } else {
        v12 = *(ptr_u *)(v8 + ((int64_t)v10 << 5));
    }
    return sub_140e71890(v12);
}
