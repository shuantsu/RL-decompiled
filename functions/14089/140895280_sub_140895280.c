/* sub_140895280 @ 0x140895280
 * 514 bytes, 25 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408952dd sub_140324c10
 *   0x140895300 memcpy (import)
 *   0x140895310 sub_1403c4d50
 *   0x14089533b sub_140396550
 *   0x140895350 sub_140324820
 *   0x140895411 sub_1407025f0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb1100 u"SetTimer() called on bStatic Actor %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140895280(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140895280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[172];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895280_0) == 249, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140895280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895280_32) == 8, "");

// 0x140895280 sub_140895280 (514 bytes)
// likely: that there is no result (heuristic)
void sub_140895280(struct s_140895280_0 *a1, float a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140895280_0 *v1, *v2;
    struct s_140895280_32 *v3;
    uint32_t v4, v15;
    uint64_t v5, v7, v8, v9, v10, v12, v13, v14, v16, v18;
    int32_t v6, v11, v17;
    uint64_t local_38;
    uint8_t local_30[8];

    if ((a1->f0xf8_8 & 1) == 0) {
        v1 = (struct s_140895280_0 *)a5;
        v2 = v1 != NULL ? v1 : a1;
        if ((int32_t)a1->f0xf0_32 < 1) {
            v3 = (void *)a1 + 232;
        } else {
            v4 = 0;
            v5 = 0;
            v6 = 0;
            do {
                if (v4 != 0) {
                    return;
                }
                v7 = v5 + a1->f0xe8_64;
                if (*(uint64_u *)(v7 + 4) != a4 || *(uint64_u *)(v7 + 24) != (uint64_t)v2) goto continue_b19;
                if (f32_unordered(a2, 0.0f) || f32_lessgreater(a2, 0.0f)) {
                    *(uint32_u *)v7 = *(uint32_u *)v7 ^ ((*(uint32_u *)v7 ^ a3) & 1);
                    *(float_u *)(v5 + a1->f0xe8_64 + 12) = a2;
                    *(uint32_u *)(v5 + a1->f0xe8_64 + 16) = 0;
                } else {
                    *(uint32_u *)(v7 + 12) = 0;
                }
                v8 = (int64_t)v6 * 40;
                v9 = a1->f0xe8_64 + v8;
                *(uint32_u *)v9 = *(uint32_u *)v9 & 0xfffffffd;
                v10 = a1->f0xe8_64 + v8;
                *(uint32_u *)v10 = *(uint32_u *)v10 & 0xfffffffb;
                v4 = 1;
            continue_b19:
                v11 = v6 + 1;
                v5 = v5 + 40;
                v6 = v11;
            } while (v6 < (int32_t)a1->f0xf0_32);
            if (v4 != 0) {
                return;
            }
            v3 = (void *)a1 + 232;
        }
        v12 = (int64_t)(int32_t)sub_1407025f0(v3, 1) * 40;
        *(ptr_u *)(v3->f0x0_64 + v12 + 24) = v2;
        *(uint64_u *)(v3->f0x0_64 + v12 + 4) = a4;
        v13 = v3->f0x0_64 + v12;
        *(uint32_u *)v13 = *(uint32_u *)v13 ^ ((*(uint32_u *)v13 ^ a3) & 1);
        *(float_u *)(v3->f0x0_64 + v12 + 12) = a2;
        *(uint32_u *)(v3->f0x0_64 + v12 + 16) = 0;
        v14 = v3->f0x0_64 + v12;
        *(uint32_u *)v14 = *(uint32_u *)v14 & 0xfffffffd;
        *(uint32_u *)(v3->f0x0_64 + v12 + 20) = 0x3f800000;
    } else {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_38);
            v15 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v16 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v16;
            v17 = *(uint32_u *)local_30;
            if (v17 == 0) {
                v15 = v17;
            } else {
                memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                v15 = *(uint32_u *)local_30;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"SetTimer() called on bStatic Actor %s", v15 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v18 = local_38;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
    }
    return;
}
