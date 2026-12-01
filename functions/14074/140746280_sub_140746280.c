/* sub_140746280 @ 0x140746280
 * 495 bytes, 35 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407462df __intrinsic_setjmp (import)
 *   0x1407462fc sub_14074abb0
 *   0x140746303 sub_140746bb0
 *   0x140746331 sub_140747cf0
 *   0x14074633e sub_140747cf0
 *   0x140746346 sub_14074b6b0
 *   0x140746379 sub_140747980
 *   0x1407463b0 sub_1407349c0
 *   0x1407463d2 sub_1407341f0
 *   0x1407463dc sub_140734600
 *   0x1407463e6 sub_140733f70
 * structure: 18 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140746280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140746280_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[280];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[172];
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[172];
            uint32_t f0x278_32;
            uint8_t _pad_0x27c[56];
            uint32_t f0x2b4_32;
            uint8_t f0x2b8_8;
            uint8_t _pad_0x2b9[3];
            uint32_t f0x2bc_32;
            uint8_t _pad_0x2c0[168];
            uint32_t f0x368_32;
            uint8_t _pad_0x36c[8584];
            uint32_t f0x24f4_32;
            uint8_t _pad_0x24f8[16];
            uint32_t f0x2508_32;
            uint8_t _pad_0x250c[16];
            uint8_t f0x251c_8;
            uint8_t _pad_0x251d[75];
            uint64_t f0x2568_64; /* pointer */
            uint8_t _pad_0x2570[4096];
            uint64_t f0x3570_64; /* pointer */
            uint64_t f0x3578_64;
            uint32_t f0x3580_32;
            uint8_t f0x3584_8;
            uint8_t _pad_0x3585[3];
            uint32_t f0x3588_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[696];
            uint32_t f0x2b8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746280_0) == 13708, "");

// 0x140746280 sub_140746280 (495 bytes)
// likely: the result (heuristic)
int32_t sub_140746280(struct s_140746280_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4;
    int32_t v2, v5, v9, v10;
    void *v6, *v7;
    uint64_t v8, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_38[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if (a1->f0x3580_32 != 0) {
        return 0xffffffff;
    }
    if (a1->f0x3584_8 == 0) {
        return 0xffffffff;
    }
    if (a1->f0x2b4_32 == 0) {
        return 1;
    }
    if (a1->f0x2b8_32 == 0) {
        v1 = (uint32_t)__intrinsic_setjmp(a1, local_38) /* likely */;
        if (v1 != 0) {
            return 0xffffffff;
        }
        a1 = (struct s_140746280_0 *)shadow_0;
        if (a1->f0x118_32 == v1) {
            sub_140746bb0(a1);
        } else {
            sub_14074abb0(a1);
        }
        v2 = a1->f0x278_32;
        if ((int32_t)a1->f0x2b4_32 > v2) {
            v3 = v2;
        } else {
            if (a1->f0x118_32 != 0) {
                v3 = v2;
            } else {
                a1->f0x24f4_32 = 16;
                sub_140747cf0(a1, 16);
                sub_140747cf0(a1, 16);
                sub_14074b6b0(a1);
                v3 = a1->f0x278_32;
            }
            a1->f0x3588_32 = a1->f0x3588_32 - a1->f0x368_32;
        }
        a3 = (void *)shadow_2;
        a2 = (void *)shadow_1;
        a1->f0x2b8_32 = v3;
    }
    if (a1->f0x251c_8 == 0) {
        v4 = a1->f0x1c8_32;
        if (v4 == 0) {
            v5 = a1->f0x2508_32;
            v6 = (void *)a1->f0x3570_64;
            v7 = (void *)((int32_t)((a1->f0x278_32 - a1->f0x2b8_32) << 3) + a1->f0x2568_64);
            if (v5 < 1) {
                v8 = a1->f0x3570_64;
                *(uint64_u *)a2 = v8;
            } else {
                v9 = v5;
                do {
                    v10 = v9 - 1;
                    *(uint32_u *)v6 = *(uint32_u *)v7;
                    *(uint32_u *)(v6 + 4) = *(uint32_u *)(v7 + 4);
                    v7 = v7 + 64;
                    v9 = v10;
                    v6 = v6 + 8;
                } while (v9 > 0);
                v11 = a1->f0x3570_64;
                *(uint64_u *)a2 = v11;
            }
        } else if (v4 == 1) {
            sub_140733f70(a1);
            v12 = a1->f0x3570_64;
            *(uint64_u *)a2 = v12;
        } else if (v4 == 2) {
            sub_140734600(a1);
            v13 = a1->f0x3570_64;
            *(uint64_u *)a2 = v13;
        } else {
            if (v4 == 3) {
                if ((a1->f0x2b8_8 & 1) == 0) {
                    sub_1407341f0(a1);
                    v14 = a1->f0x3570_64;
                    *(uint64_u *)a2 = v14;
                    goto L_140746444;
                }
                v15 = a1->f0x3578_64;
            } else {
                if (v4 != 4) goto L_140746444;
                if ((a1->f0x2b8_8 & (uint8_t)(v4 - 3)) == 0) {
                    sub_1407349c0(a1);
                    v16 = a1->f0x3570_64;
                    *(uint64_u *)a2 = v16;
                    goto L_140746444;
                }
                v15 = a1->f0x3578_64;
            }
            *(uint64_u *)a2 = v15;
        }
    } else {
        sub_140747980(a1);
        v17 = a1->f0x3570_64;
        *(uint64_u *)a2 = v17;
    }
L_140746444:
    *(uint32_u *)a3 = a1->f0x2bc_32;
    a1->f0x2b8_32 = a1->f0x2b8_32 - 1;
    a1->f0x2b4_32 = a1->f0x2b4_32 - 1;
    return 0;
}
