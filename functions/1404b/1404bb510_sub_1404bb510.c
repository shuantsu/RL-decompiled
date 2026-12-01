/* sub_1404bb510 @ 0x1404bb510
 * 305 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bb567 sub_1405778a0
 *   0x1404bb5b0 (indirect)
 *   0x1404bb5e8 sub_1405778a0
 *   0x1404bb62b (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1404bb510(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bb510_3 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bb510_3) == 6, "");

struct s_1404bb510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bb510_32) == 96, "");

struct s_1404bb510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bb510_33) == 12, "");

struct s_1404bb510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bb510_34) == 104, "");

// 0x1404bb510 sub_1404bb510 (305 bytes)
// likely: that there is no result (heuristic)
void sub_1404bb510(uint64_t a1, void *a2, void *a3, struct s_1404bb510_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1;
    struct s_1404bb510_32 *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v8, v12;
    uint16_t v7;
    void *v9, *v13, *v17;
    struct s_1404bb510_33 *v10;
    struct s_1404bb510_34 *v11;
    int32_t v14, v15, v16;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a10;
    v2 = (struct s_1404bb510_32 *)a6;
    v3 = v2->f0x20_8 & 1;
    v4 = *(uint32_u *)(v1 + 100);
    local_18 = *(uint32_u *)(v1 + 96);
    v5 = *(uint32_u *)(v1 + 108);
    local_14 = v4;
    v6 = *(uint32_u *)(v1 + 104);
    local_10 = v5;
    local_c = v6;
    if (v3 == 0) {
        sub_1405778a0(v2);
    }
    v7 = a4->f0x4_16;
    v8 = v7 > 15 ? 16 : (uint32_t)v7;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 131)(v9, v2->f0x58_64, a4->f0x0_16, a4->f0x2_16, v8, &local_18, 0xffffffff) /* likely */;
    }
    v10 = (struct s_1404bb510_33 *)a5;
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_1404bb510_34 *)a7;
    v12 = *(uint32_u *)(v1 + 76);
    v13 = (void *)(*(uint32_u *)(v1 + 72) == 0 ? v1 + 48 : v1);
    if ((v11->f0x20_8 & 1) == 0) {
        sub_1405778a0(v11);
    }
    v14 = v10->f0xa_16;
    v15 = v12 << 4;
    v16 = v15 <= v14 ? v15 : v14;
    if (v16 >= 1) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 134)(v17, v11->f0x60_64, v10->f0x6_16, v10->f0x8_16, v16, v13, 0xffffffff) /* likely */;
    }
    return;
}
