/* sub_140f7e3a0 @ 0x140f7e3a0
 * 342 bytes, 18 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7e4ce __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x142517b10 g_142517b10 read 8
 * interface:
 *   signature: i8@rax sub_140f7e3a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7e3a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e3a0_32) == 48, "");

struct s_140f7e3a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* struct s_140f7e3a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e3a0_33) == 12, "");

// 0x140f7e3a0 sub_140f7e3a0 (342 bytes)
// likely: the result (heuristic)
int8_t sub_140f7e3a0(void *a1, void *a2, uint32_t a3)
{
    struct s_140f7e3a0_32 *v1;
    uint32_t v2, v5, v7, v10, v11, v13, v14;
    int32_t v3, v8, v12, v15;
    uint64_t v4, v6;
    struct s_140f7e3a0_33 *v9;
    uint8_t v16;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint128_t local_60;
    uint128_t local_50;
    uint32_t local_40;

    v1 = *(ptr_u *)&g_142517b10;
    v2 = *(uint32_u *)a1;
    local_88 = u128(0xffffffff00000001, 0xffffffff00000000);
    local_68 = 1;
    v3 = v1->f0x0_32;
    local_78 = u128(0xffffffff, 0x100000000);
    local_40 = 1;
    local_60 = u128(0xffffffff00000000, 0x0);
    local_50 = u128(0x100000001, 0xffffffffffffffff);
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = (uint64_t)&local_88 + v4;
        v7 = *(uint32_u *)v6;
        v8 = v7 + v2;
        if (v8 >= v3) {
            v9 = (struct s_140f7e3a0_33 *)(uint64_t)(uint32_t)v8;
            goto continue_b14;
        }
        if (v8 < 0) {
            v9 = (struct s_140f7e3a0_33 *)(uint64_t)(uint32_t)v8;
            goto continue_b14;
        }
        v10 = *(uint32_u *)(v6 + 40);
        v11 = *(uint32_u *)a2;
        v12 = v11 + v10;
        if (v12 >= (int32_t)v1->f0x4_32 || v12 < 0) {
            v9 = (struct s_140f7e3a0_33 *)(uint64_t)v11;
            goto continue_b14;
        }
        v9 = *(ptr_u *)(v1->f0x28_64 + ((int64_t)(int32_t)(v12 * v3 + v7 + v2) << 3));
        if (v9 == NULL) goto continue_b14;
        do {
            v13 = v9->f0x0_32;
            v9 = (struct s_140f7e3a0_33 *)v9->f0x4_64;
            if (v9 == NULL) {
                v14 = 0xffff;
            } else {
                v14 = v9->f0x0_32 & 0x7fff;
            }
            if (((v13 >> 15) & 0x7fff) <= a3 && v14 >= a3 && (int32_t)v13 < 0) {
                *(uint32_u *)a1 = v8;
                *(uint32_u *)a2 = *(uint32_u *)a2 + v10;
                return 1;
            }
        } while (v9 != NULL);
    continue_b14:
        v15 = v5 + 1;
        if (v15 >= 9) {
            v16 = 0;
            break;
        }
        v4 = v4 + 4;
        v5 = v15;
    }
    return v16;
}
