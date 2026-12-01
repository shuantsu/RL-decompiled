/* sub_1403976e0 @ 0x1403976e0
 * 350 bytes, 33 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140397732 sub_140324c10
 *   0x14039774e memcpy (import)
 *   0x1403977b6 sub_1402e43e0
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b663f4 g_141b663f4 addr|arg
 * interface:
 *   signature: i32@rax sub_1403976e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403976e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403976e0_1) == 16, "");

// 0x1403976e0 sub_1403976e0 (350 bytes)
// likely: the result (heuristic)
int32_t sub_1403976e0(void *a1, struct s_1403976e0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v10;
    int32_t v3;
    void *v4;
    uint16_t v5, v7, v11, v12, v13, v14, v15, v17;
    uint32_t v6, v8, v9, v16;

    v1 = a2->f0x0_64;
    if (v1 != (uint64_t)&g_141b663f4) {
        a2->f0x8_64 = 0;
        if (v1 != 0) {
            v2 = sub_140324c10(v1, 0, 8) /* likely */;
            a2->f0x0_64 = v2;
        } else {
            v2 = 0;
        }
        v3 = a2->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, &g_141b663f4, (int64_t)v3 << 1) /* likely */;
        }
    }
    v4 = *(ptr_u *)a1;
    v5 = *(uint16_u *)v4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = v5;
        v8 = 0;
        v9 = 0;
        v6 = 0;
        for (;;) {
            if (v7 == 10 || v7 == 13) break;
            v10 = v7;
            if (v8 == 0 && a3 == 0) {
                v11 = *(uint16_u *)v4;
                if (v11 == 47) {
                    v9 = *(uint16_u *)(v4 + 2) == v11 ? 1 : v9;
                }
                if (v7 == 124) goto L_b27;
                v10 = v11;
            }
            *(ptr_u *)a1 = v4 + 2;
            if (v9 == 0) {
                sub_1402e43e0(a2, v10);
            }
            v4 = *(ptr_u *)a1;
            v12 = *(uint16_u *)v4;
            if (v12 == 0) {
                v6 = 1;
                break;
            }
            v8 = v8 ^ (v7 == 34);
            v6 = 1;
            v7 = v12;
        }
    }
    if (a3 != 0) {
        v13 = *(uint16_u *)v4;
        if (v13 != 13) {
            v14 = v13;
        } else {
            v4 = v4 + 2;
            *(ptr_u *)a1 = v4;
            v14 = *(uint16_u *)v4;
        }
        if (v14 == 10) {
            v4 = v4 + 2;
            *(ptr_u *)a1 = v4;
        }
        v15 = *(uint16_u *)v4;
        if (v15 != 0 || v6 != 0) {
            v16 = 1;
        } else {
            v16 = 0;
        }
        return v16;
    }
    for (;;) {
    L_b27:
        v17 = *(uint16_u *)v4;
        if (v17 == 10 || v17 == 13 || v17 == 124) goto continue_140397815;
        v15 = v17;
        if (v15 != 0 || v6 != 0) {
            v16 = 1;
        } else {
            v16 = 0;
        }
        return v16;
    continue_140397815:
        v4 = v4 + 2;
        *(ptr_u *)a1 = v4;
    }
}
