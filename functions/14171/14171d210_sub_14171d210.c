/* sub_14171d210 @ 0x14171d210
 * 751 bytes, 32 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171d27e sub_1417118f0
 *   0x14171d292 sub_141711600
 *   0x14171d29f sub_141720cc0
 *   0x14171d2d9 sub_140002620
 *   0x14171d311 sub_141716dc0
 *   0x14171d32c memcpy (import)
 *   0x14171d337 sub_141716d90
 *   0x14171d345 sub_141716dc0
 *   0x14171d370 memcpy (import)
 *   0x14171d3ac sub_140002620
 *   0x14171d3e0 sub_141716dc0
 *   0x14171d3fb memcpy (import)
 *   0x14171d406 sub_141716d90
 *   0x14171d414 sub_141716dc0
 *   0x14171d43f memcpy (import)
 *   0x14171d4b0 __security_check_cookie
 *   0x14171d4d9 sub_141711240
 *   0x14171d4e6 sub_141711240
 *   0x14171d4ec sub_141711240
 *   0x14171d4f9 sub_141711240
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206bc30 "zlib error"
 *   0x14206c640 "Unknown compression type @1"
 * interface:
 *   signature: i32@rax sub_14171d210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171d210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[48];
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171d210_0) == 452, "");

struct s_14171d210_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171d210_32) == 32, "");

// 0x14171d210 sub_14171d210 (751 bytes)
// likely: the result (heuristic)
int32_t sub_14171d210(struct s_14171d210_0 *a1, void *a2, uint64_t a3, int32_t a4, uint64_t a5)
{
    struct s_14171d210_32 *v1;
    uint32_t v2, v10, v18, v19, v21;
    uint64_t v3, v6, v8, v9, v13, v15, v16, v17, v20;
    int32_t v4, v5, v7, v11, v12, v14;
    uint8_t local_128[256];

    v1 = (struct s_14171d210_32 *)a5;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x0_64 = 0;
    v1->f0x8_64 = a3;
    if (a4 != -1) {
        if (a4 >= 3) {
            sub_1417118f0(local_128, 1, 1, (uint32_t)a4);
            sub_141711600(a1, local_128, "Unknown compression type @1");
        }
        sub_141720cc0(a1, 2);
        a1->f0x178_32 = a1->f0x1c0_32;
        a1->f0x170_64 = a1->f0x1b8_64;
        a1->f0x168_32 = a3;
        a1->f0x160_64 = (uint64_t)a2;
        do {
            v2 = (uint32_t)sub_140002620((void *)a1 + 352, 0);
            if (v2 != 0) {
                v3 = a1->f0x180_64;
                if (v3 != 0) {
                    sub_141711240(a1, v3) /* likely */;
                    __trap("bp");
                }
                sub_141711240(a1, "zlib error") /* likely */;
                __trap("bp");
            }
            if (a1->f0x178_32 != v2) continue;
            v4 = v1->f0x14_32;
            v5 = v1->f0x10_32;
            if (v5 >= v4) {
                v6 = v1->f0x18_64;
                v7 = v5 + 4;
                v1->f0x14_32 = v7;
                v8 = sub_141716dc0(a1, (int64_t)v7 << 3);
                v1->f0x18_64 = v8;
                if (v6 != 0) {
                    memcpy(v8, v6, (int64_t)v4 << 3) /* likely */;
                    sub_141716d90(a1, v6);
                }
            }
            v9 = sub_141716dc0(a1, a1->f0x1c0_32);
            *(uint64_u *)(v1->f0x18_64 + ((int64_t)(int32_t)v1->f0x10_32 << 3)) = v9;
            memcpy(*(uint64_u *)(v1->f0x18_64 + ((int64_t)(int32_t)v1->f0x10_32 << 3)), a1->f0x1b8_64, a1->f0x1c0_32) /* likely */;
            v1->f0x10_32 = v1->f0x10_32 + 1;
            a1->f0x178_32 = a1->f0x1c0_32;
            a1->f0x170_64 = a1->f0x1b8_64;
        } while (a1->f0x168_32 != 0);
        for (;;) {
            v10 = (uint32_t)sub_140002620((void *)a1 + 352, 4);
            if (v10 != 0) break;
            if (a1->f0x178_32 != v10) continue;
            v11 = v1->f0x14_32;
            v12 = v1->f0x10_32;
            if (v12 >= v11) {
                v13 = v1->f0x18_64;
                v14 = v12 + 4;
                v1->f0x14_32 = v14;
                v15 = sub_141716dc0(a1, (int64_t)v14 << 3);
                v1->f0x18_64 = v15;
                if (v13 != 0) {
                    memcpy(v15, v13, (int64_t)v11 << 3) /* likely */;
                    sub_141716d90(a1, v13);
                }
            }
            v16 = sub_141716dc0(a1, a1->f0x1c0_32);
            *(uint64_u *)(v1->f0x18_64 + ((int64_t)(int32_t)v1->f0x10_32 << 3)) = v16;
            memcpy(*(uint64_u *)(v1->f0x18_64 + ((int64_t)(int32_t)v1->f0x10_32 << 3)), a1->f0x1b8_64, a1->f0x1c0_32) /* likely */;
            v1->f0x10_32 = v1->f0x10_32 + 1;
            a1->f0x178_32 = a1->f0x1c0_32;
            a1->f0x170_64 = a1->f0x1b8_64;
        }
        if (v10 != 1) {
            v17 = a1->f0x180_64;
            if (v17 != 0) {
                sub_141711240(a1, v17) /* likely */;
                __trap("bp");
            }
            sub_141711240(a1, "zlib error") /* likely */;
            __trap("bp");
        }
        v18 = a1->f0x1c0_32;
        v19 = a1->f0x178_32;
        v20 = v18 * v1->f0x10_32;
        if (v19 < v18) {
            v20 = v20 + (v18 - (uint64_t)v19);
        }
        v21 = v20;
    } else {
        v1->f0x0_64 = (uint64_t)a2;
        v21 = a3;
    }
    return v21;
}
