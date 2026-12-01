/* sub_1409d4e30 @ 0x1409d4e30
 * 455 bytes, 26 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d4e54 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1409d4e8d sub_1406b8280
 *   0x1409d4f53 sub_1406b8280
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409d4e30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d4e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1409d4e30_32 * */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[196];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint64_t f0x1a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4e30_0) == 424, "");

struct s_1409d4e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1572];
    uint32_t f0x624_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4e30_32) == 1576, "");

// 0x1409d4e30 sub_1409d4e30 (455 bytes)
// likely: that there is no result (heuristic)
void sub_1409d4e30(struct s_1409d4e30_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v10, v12;
    int32_t v5, v11;
    uint8_t v7, v13;
    float v8;
    uint16_t v9;

    v1 = (void *)a5;
    v2 = AK__WriteBytesCount__Bytes();
    if (v1 == NULL) {
        v3 = 48;
    } else {
        v3 = *(uint16_u *)v1;
    }
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a2 = 0;
    if (a1->f0xd0_32 == 0) {
        if ((uint16_t)v3 < (int32_t)a1->f0x198_32) {
            if (*(uint32_u *)(a1->f0x60_64 + (uint64_t)(uint16_t)v3 * 24 + 12) == 0 && (uint16_t)v3 >= 32) {
                v3 = 127;
            }
        } else {
            v3 = 127;
        }
    } else {
        v4 = sub_1406b8280((void *)a1 + 128, v3);
        if (v4 == 0) {
            v3 = 127;
        } else {
            v3 = *(uint16_u *)v4;
        }
    }
    v5 = (uint16_t)v3 + (uint32_t)v2;
    if (v5 < (int32_t)a1->f0x68_32) {
        v6 = a1->f0x60_64 + (int64_t)v5 * 24;
        v7 = *(uint8_t *)(v6 + 16);
        if (v7 < (int32_t)a1->f0x78_32 && *(uint64_u *)(a1->f0x70_64 + ((uint64_t)v7 << 3)) != 0) {
            *(uint32_u *)a2 = v_sitof32x4((uint128_t)*(uint32_u *)(v6 + 8));
            *(uint32_u *)a3 = v_sitof32x4((uint128_t)*(uint32_u *)(a1->f0x1a0_64 + ((int64_t)(v5 / (int32_t)a1->f0x198_32) << 2)));
            v8 = *(float_u *)a2;
            if (f32_unordered(v8, 0.0f) || f32_lessgreater(v8, 0.0f)) {
                return;
            }
        }
    }
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a2 = 0;
    if (a1->f0xd0_32 == 0) {
        if ((int32_t)a1->f0x198_32 < 66) {
            v9 = 127;
        } else {
            v9 = *(uint32_u *)(a1->f0x60_64 + 1572) == 0 ? 127 : 65;
        }
    } else {
        v10 = sub_1406b8280((void *)a1 + 128, 65);
        if (v10 == 0) {
            v9 = 127;
        } else {
            v9 = *(uint16_u *)v10;
        }
    }
    v11 = v9 + (uint32_t)v2;
    if (v11 >= (int32_t)a1->f0x68_32) {
        return;
    }
    v12 = a1->f0x60_64 + (int64_t)v11 * 24;
    v13 = *(uint8_t *)(v12 + 16);
    if (v13 >= (int32_t)a1->f0x78_32 || *(uint64_u *)(a1->f0x70_64 + ((uint64_t)v13 << 3)) == 0) {
        return;
    }
    *(uint32_u *)a2 = v_sitof32x4((uint128_t)*(uint32_u *)(v12 + 8));
    *(uint32_u *)a3 = v_sitof32x4((uint128_t)*(uint32_u *)(a1->f0x1a0_64 + ((int64_t)(v11 / (int32_t)a1->f0x198_32) << 2)));
    return;
}
