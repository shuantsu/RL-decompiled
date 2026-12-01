/* sub_14187aa90 @ 0x14187aa90
 * 549 bytes, 12 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187ab01 sub_1417b0ec0
 *   0x14187ab2c sub_14186f860
 *   0x14187ab4f (indirect)
 *   0x14187aba4 sub_1418f5690
 *   0x14187ac7f sub_14187b5d0
 *   0x14187ac9b __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_14187aa90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187aa90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[144];
    uint64_t f0x180_64; /* struct s_14187aa90_32 * */
    uint8_t _pad_0x188[80];
    uint64_t f0x1d8_64; /* pointer */
    uint8_t _pad_0x1e0[4];
    uint32_t f0x1e4_32;
    uint64_t f0x1e8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187aa90_0) == 496, "");

struct s_14187aa90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_14187aa90_34 * */
    uint8_t _pad_0x4c8[264];
    uint64_t f0x5d0_64; /* struct s_14187aa90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187aa90_32) == 1496, "");

struct s_14187aa90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187aa90_33) == 340, "");

struct s_14187aa90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5520];
    uint32_t f0x1590_32;
    uint32_t f0x1594_32;
    uint8_t _pad_0x1598[16];
    uint32_t f0x15a8_32;
    uint32_t f0x15ac_32;
    uint8_t _pad_0x15b0[40];
    uint32_t f0x15d8_32;
    uint32_t f0x15dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187aa90_34) == 5600, "");

struct s_14187b5d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14187aa90 sub_14187aa90 (549 bytes)
// likely: the result (heuristic)
int8_t sub_14187aa90(struct s_14187aa90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v7, v10, v12, v13, v16, v19, v21, v22, v24, v26;
    void *v3, *v6, *v9;
    uint128_t v5, v8;
    struct s_14187aa90_32 *v11;
    struct s_14187aa90_34 *v14;
    int32_t v15, v17, v18, v20, v23, v25;
    struct s_14187b5d0_0 *v27;
    uint8_t v28;
    uint8_t local_b8[28];
    uint64_t local_98;
    uint32_t local_90;
    uint128_t local_8c;
    uint8_t local_78[20];
    uint32_t local_64;
    uint128_t local_60;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = a2;
    v2 = v1 * 24;
    *(uint8_t *)(v2 + a1->f0x1e8_64 + 20) = 0;
    v3 = (void *)a1->f0x1e8_64;
    if (*(uint8_t *)(v3 + v2 + 21) == 0) {
        sub_1417b0ec0((void *)a1 + 184, &local_98, (void *)a1 + 244);
        v4 = local_98;
        v5 = local_8c;
        *(uint32_u *)&local_b8[8] = local_90;
        *(uint64_u *)local_b8 = v4;
        *(uint128_u *)&local_b8[12] = v5;
        sub_14186f860(a1, local_78);
        v6 = (void *)a1->f0x1d8_64;
        local_64 = a1->f0xec_32;
        v7 = VCALL(v6, 21)(v6, v1, local_38) /* likely */;
        v8 = *(uint128_u *)local_b8;
        v9 = (void *)a1->f0x1e8_64;
        v10 = *(uint64_u *)&local_b8[16];
        local_40 = v7;
        v11 = (struct s_14187aa90_32 *)a1->f0x180_64;
        local_60 = v8;
        local_50 = v10;
        local_48 = v_shuffle8x16(v5, v5, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
        *(uint32_u *)(v9 + v2) = (uint32_t)sub_1418f5690(*(uint32_u *)(v11->f0x5d0_64 + 336), local_78, __noarg, __noarg);
        v12 = a1->f0x1e8_64 + v2;
        *(uint8_t *)(v12 + 21) = *(uint32_u *)v12 != 0;
        v13 = a1->f0x180_64 + 1216;
        v14 = *(ptr_u *)v13;
        if (*(uint8_t *)(v2 + a1->f0x1e8_64 + 21) == 0) {
            v14->f0x15d8_32 = v14->f0x15d8_32 + 1;
            v15 = v14->f0x15d8_32;
            v16 = *(uint64_u *)v13 + 5596;
            v17 = *(uint32_u *)v16;
            *(uint32_u *)v16 = v15 < v17 ? v17 : v15;
        } else {
            v14->f0x1590_32 = v14->f0x1590_32 + 1;
            v18 = v14->f0x1590_32;
            v19 = *(uint64_u *)v13 + 5524;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)v19 = v18 < v20 ? v20 : v18;
            if (a1->f0x1e4_32 == 2) {
                v21 = a1->f0x180_64 + 1216;
                v22 = *(uint64_u *)v21 + 5544;
                *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                v23 = *(uint32_u *)v22;
                v24 = *(uint64_u *)v21 + 5548;
                v25 = *(uint32_u *)v24;
                *(uint32_u *)v24 = v23 < v25 ? v25 : v23;
            }
        }
        v26 = v2 + a1->f0x1e8_64;
        if (*(uint8_t *)(v26 + 21) != 0) {
            v27 = *(ptr_u *)(v26 + 8);
            if (v27 != NULL) {
                sub_14187b5d0(v27);
            }
        }
        v28 = *(uint8_t *)(v2 + a1->f0x1e8_64 + 21);
    } else {
        v28 = 1;
    }
    return v28;
}
