/* sub_141608840 @ 0x141608840
 * 296 bytes, 24 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160895d sub_14138efc0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141608840(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141608840_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608840_0) == 48, "");

struct s_141608840_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608840_2) == 104, "");

struct s_141608840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141608840_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608840_32) == 136, "");

struct s_141608840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141608840_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608840_33) == 736, "");

struct s_141608840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14138efc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608840_34) == 24, "");

struct s_14138efc0_0; /* likely: accessed elsewhere (types.h) */

// 0x141608840 sub_141608840 (296 bytes)
// likely: that there is no result (heuristic)
void sub_141608840(struct s_141608840_0 *a1, uint64_t a2, struct s_141608840_2 *a3)
{
    struct s_141608840_32 *v1;
    struct s_14138efc0_0 *v2;
    uint32_t v3, v5, v8, v10, v12, v14, v16, v18, v20, v22;
    uint16_t v4, v7, v9, v11, v13, v15, v17, v19, v21;
    bool v6;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint16_t local_10;

    v1 = (struct s_141608840_32 *)a1->f0x28_64;
    local_10 = 0;
    v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x80_64 + 728) + 16);
    if (v2 == NULL) {
        return;
    }
    v3 = a3->f0x40_32;
    if (v3 == -1) {
        v4 = 0;
    } else {
        local_38 = v3;
        local_10 = 1;
        v4 = 1;
    }
    v5 = a3->f0x44_32;
    v6 = v5 == -1;
    if (!v6) {
        v7 = v4 | 8;
        v4 = v7;
        local_2c = v5;
        local_10 = v7;
        if (!v6) {
            local_2c = v5;
            local_10 = v7;
        }
    }
    v8 = a3->f0x48_32;
    if (v8 != -1) {
        v9 = v4 | 0x40;
        local_18 = v8;
        local_10 = v9;
        v4 = v9;
    }
    v10 = a3->f0x4c_32;
    if (v10 != -1) {
        v11 = v4 | 2;
        local_34 = v10;
        local_10 = v11;
        v4 = v11;
    }
    v12 = a3->f0x50_32;
    if (v12 != -1) {
        v13 = v4 | 0x10;
        local_28 = v12;
        local_10 = v13;
        v4 = v13;
    }
    v14 = a3->f0x54_32;
    if (v14 != -1) {
        v15 = v4 | 4;
        local_30 = v14;
        local_10 = v15;
        v4 = v15;
    }
    v16 = a3->f0x58_32;
    if (v16 != -1) {
        v17 = v4 | 0x20;
        local_24 = v16;
        local_10 = v17;
        v4 = v17;
    }
    v18 = a3->f0x5c_32;
    if (v18 != -1) {
        local_20 = v18;
        v19 = v4 | 0x80;
        local_10 = v19;
        v4 = v19;
    }
    v20 = a3->f0x60_32;
    if (v20 != -1) {
        local_1c = v20;
        v21 = v4 | 0x100;
        local_10 = v21;
        v4 = v21;
    }
    v22 = a3->f0x64_32;
    if (v22 != -1) {
        local_14 = v22;
        local_10 = v4 | 0x200;
    }
    sub_14138efc0(v2, &local_38);
    return;
}
