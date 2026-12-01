/* sub_14059a500 @ 0x14059a500
 * 354 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059a566 (indirect)
 *   0x14059a58c (indirect)
 *   0x14059a5ab (indirect)
 *   0x14059a5cc (indirect)
 *   0x14059a5e8 (indirect)
 *   0x14059a622 sub_14084f450
 *   0x14059a649 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_14059a500(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14059a500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64; /* struct s_14059a500_32 * */
    uint8_t _pad_0x70[264];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a500_0) == 384, "");

struct s_14059a500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[226];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[109];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a500_32) == 348, "");

struct s_14059a500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a500_33) == 96, "");

// 0x14059a500 sub_14059a500 (354 bytes)
// likely: the result (heuristic)
int32_t sub_14059a500(struct s_14059a500_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14059a500_32 *v1;
    struct s_14059a500_33 *v2;
    void *v3, *v7, *v8, *v11, *v12, *v16;
    uint64_t v4, v6, v9, v10;
    uint32_t v5, v14;
    uint8_t v13;
    uint128_t v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14059a500_32 *)a1->f0x68_64;
    v2 = *(ptr_u *)(v1->f0x150_64 + ((int64_t)(int32_t)(v1->f0x158_32 - a3) << 3));
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 38)(v3, &shadow_0, a1->f0x178_64, a3, v2->f0x58_32, v2->f0x5c_32) /* likely */;
    v4 = shadow_0;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = a1->f0x178_64;
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 199)(v7, v4) /* likely */;
        a1->f0x178_64 = v4;
        if (v6 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 225)(v8, v6) /* likely */;
        }
        v9 = shadow_0;
        v10 = a1->f0x28_64;
        if (v9 != 0) {
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 200)(v11, v9) /* likely */;
        }
        a1->f0x28_64 = v9;
        if (v10 != 0) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 226)(v12, v10) /* likely */;
        }
        v13 = *(uint8_t *)(a1->f0x68_64 + 226);
        if (v13 == 17 || v13 == 22) {
            v14 = 1;
        } else {
            v14 = 0;
        }
        v15 = v_sitof32x4((uint128_t)a3);
        sub_14084f450((void *)a1 + 64, v15, v15, a1->f0x38_64, v14);
        v4 = shadow_0;
        v5 = 1;
    }
    if (v4 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 225)(v16, v4) /* likely */;
    }
    return v5;
}
