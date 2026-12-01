/* sub_1411c7650 @ 0x1411c7650
 * 368 bytes, 9 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c7660 __chkstk
 *   0x1411c7685 memset (import)
 *   0x1411c7697 dtls_get_reassembled_message
 *   0x1411c76b9 dtls_get_reassembled_message
 *   0x1411c7714 (indirect)
 *   0x1411c7782 memset (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411c7650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c7650_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[132];
    uint64_t f0x88_64; /* struct s_1411c7650_33 * */
    uint64_t f0x90_64;
    uint8_t _pad_0x98[576];
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[476];
    uint64_t f0x4b8_64; /* struct s_1411c7650_32 * */
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7650_0) == 1232, "");

struct s_1411c7650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint16_t f0x110_16;
    uint8_t _pad_0x112[126];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[7];
    uint64_t f0x198_64;
    uint8_t f0x1a0_8;
    uint8_t f0x1a1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7650_32) == 418, "");

struct s_1411c7650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c7650_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7650_33) == 16, "");

struct s_1411c7650_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint16_t f0x6_16;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7650_34) == 12, "");

// 0x1411c7650 sub_1411c7650 (368 bytes)
// likely: the result (heuristic)
int32_t sub_1411c7650(struct s_1411c7650_0 *a1, void *a2)
{
    struct s_1411c7650_32 *v1;
    uint32_t v2, v3;
    struct s_1411c7650_34 *v4;
    uint64_t v5, v6, v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (struct s_1411c7650_32 *)a1->f0x4b8_64;
    memset((void *)v1 + 400, 0, 88) /* likely */;
    v2 = (uint32_t)dtls_get_reassembled_message(a1, &shadow_0, shadow_2);
    for (; v2 == 0; v2 = (uint32_t)dtls_get_reassembled_message(a1, &shadow_0, shadow_2)) {
        if (shadow_0 + 3 > 1) {
            return 0;
        }
    }
    v3 = a1->f0x2d8_32;
    *(uint32_u *)a2 = v3;
    v4 = *(ptr_u *)(a1->f0x88_64 + 8);
    if (v3 != 257) {
        v5 = v1->f0x198_64;
        v4->f0x0_8 = v1->f0x190_8;
        v4->f0x3_8 = v5;
        v4->f0x2_8 = (uint8_t)(v5 >> 8);
        v4->f0x1_8 = (uint8_t)(v5 >> 16);
        v4->f0x4_8 = v1->f0x1a1_8;
        v4->f0x5_8 = v1->f0x1a0_8;
        v4->f0x6_16 = 0;
        v4->f0x8_8 = 0;
        v4->f0xa_8 = (uint8_t)(v5 >> 8);
        v4->f0x9_8 = (uint8_t)(v5 >> 16);
        v4->f0xb_8 = v5;
        memset((void *)v1 + 400, 0, 88, v5 >> 16) /* likely */;
        v6 = a1->f0x4b8_64 + 272;
        *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
        a1->f0x90_64 = *(uint64_u *)(a1->f0x88_64 + 8) + 12;
    } else {
        v7 = a1->f0x4c0_64;
        if (v7 != 0) {
            ((fn_t)v7)(0, a1->f0x0_32, 20, v4, 1, a1, a1->f0x4c8_64) /* likely */;
        }
    }
    return 1;
}
