/* sub_140b9e8c0 @ 0x140b9e8c0
 * 571 bytes, 25 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9ea4a memmove (import)
 *   0x140b9eaa5 (indirect)
 * tail calls:
 *   sub_140396550
 *   sub_140bb00b0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d64e00 u"UNetConnection::AddNetPackage() called on client"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c173c g_1423c173c read 4
 *   0x1424ffde0 g_1424ffde0 read 4
 *   0x1424ffe58 g_1424ffe58 read 4
 * interface:
 *   signature: void sub_140b9e8c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9e8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140b9e8c0_32 * */
    uint8_t _pad_0xc8[104];
    uint64_t f0x130_64; /* struct s_140b9e8c0_34 * */
    uint8_t _pad_0x138[4];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[45160];
    uint64_t f0xb1a8_64; /* struct s_140b9e8c0_33 * */
    uint32_t f0xb1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9e8c0_0) == 45492, "");

struct s_140b9e8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9e8c0_32) == 216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140b9e8c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9e8c0_33) == 16, "");

struct s_140b9e8c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9e8c0_34) == 104, "");

// 0x140b9e8c0 sub_140b9e8c0 (571 bytes)
// likely: that there is no result (heuristic)
void sub_140b9e8c0(struct s_140b9e8c0_0 *a1, void *a2)
{
    struct s_140b9e8c0_32 *v1;
    uint128_t v2, v6;
    int32_t v3, v7, v10, v14;
    int64_t v4, v8;
    struct s_140b9e8c0_33 *v5;
    uint32_t v9, v12;
    uint64_t v11, v15, v17, v19;
    void *v13;
    struct s_140b9e8c0_34 *v16;
    uint8_t v18;
    uint128_t local_48;

    v1 = (struct s_140b9e8c0_32 *)a1->f0xc0_64;
    if (v1 != NULL && v1->f0xd0_64 != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"UNetConnection::AddNetPackage() called on client") /* likely */; return;
    }
    if (a1->f0x130_64 == 0) {
        return;
    }
    if (a1->f0x13c_32 == 0 || *(uint32_u *)&g_1423c173c != 0) {
        return;
    }
    v2 = *(uint128_u *)(a2 + 128);
    v3 = a1->f0xb1b0_32;
    local_48 = v2;
    if (v3 == 0) {
        v4 = v3;
    } else {
        v5 = (struct s_140b9e8c0_33 *)a1->f0xb1a8_64;
        v6 = v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v7 = 0;
        v8 = 0;
        v9 = (((uint32_t)(v2 >> 32) ^ v5->f0x4_32) | ((uint32_t)(v6 >> 32) ^ v5->f0xc_32) | ((uint32_t)v6 ^ v5->f0x8_32) | ((uint32_t)v2 ^ v5->f0x0_32)) != 0;
        v10 = 0;
        do {
            v11 = v7;
            v8 = v8 + 1;
            v12 = v7 + 1;
            if (v8 < v3) {
                v13 = (void *)((v8 << 4) + a1->f0xb1a8_64);
                while (v9 == ((((uint32_t)(v2 >> 96) ^ *(uint32_u *)(v13 + 12)) | ((uint32_t)v6 ^ *(uint32_u *)(v13 + 8)) | ((uint32_t)(v2 >> 32) ^ *(uint32_u *)(v13 + 4)) | ((uint32_t)v2 ^ *(uint32_u *)v13)) != 0)) {
                    v12 = v12 + 1;
                    v8 = v8 + 1;
                    if (v8 >= v3) break;
                    v13 = v13 + 16;
                }
            }
            v14 = v12 - v7;
            if (v9 == 0) goto continue_b16;
            if (v10 != v7) {
                v15 = a1->f0xb1a8_64;
                memmove(((int64_t)v10 << 4) + v15, (v11 << 4) + v15, (int64_t)v14 << 4, v11) /* likely */;
            }
            v10 = v10 + v14;
        continue_b16:
            v7 = v12;
            v9 = v9 ^ 1;
        } while (v8 < v3);
        a1->f0xb1b0_32 = v10;
        v4 = (uint32_t)(v2 >> 32);
    }
    v16 = (struct s_140b9e8c0_34 *)a1->f0x130_64;
    v17 = VCALL(v16, 86)(v16, a2, v4) /* likely */;
    if (*(uint32_u *)&g_1424ffde0 == 0 || *(uint32_u *)&g_1424ffe58 == 0) {
        v18 = 0;
    } else {
        v18 = 1;
    }
    v19 = (int64_t)(int32_t)v17 * 88;
    *(uint8_t *)(*(uint64_u *)(a1->f0x130_64 + 96) + v19 + 60) = v18;
    sub_140bb00b0(a1, v19 + *(uint64_u *)(a1->f0x130_64 + 96)); return;
}
