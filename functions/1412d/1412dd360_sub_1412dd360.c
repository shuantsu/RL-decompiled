/* sub_1412dd360 @ 0x1412dd360
 * 393 bytes, 13 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dd36d __chkstk
 *   0x1412dd3ce sub_1412de270
 *   0x1412dd41d (indirect)
 *   0x1412dd480 memcpy (import)
 *   0x1412dd4a3 (indirect)
 *   0x1412dd4d6 __security_check_cookie
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1412dd360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dd360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1412dd360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dd360_0) == 144, "");

struct s_1412dd360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dd360_32) == 16, "");

// 0x1412dd360 sub_1412dd360 (393 bytes)
// likely: the result (heuristic)
uint64_t sub_1412dd360(struct s_1412dd360_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v8, v9, v11, v12, v13;
    uint32_t v4, v10;
    struct s_1412dd360_32 *v6;
    uint128_t v7;
    uint8_t local_68[32];
    uint8_t local_48[16];

    __chkstk();
    v1 = a1->f0x60_64;
    v2 = (a3 >> 4) + v1;
    v3 = v1 + 1;
    while (v3 <= v2) {
        if (((uint8_t)v3 & 1) != 0) {
            v4 = 0;
        } else {
            v5 = v3;
            v4 = 0;
            for (;;) {
                v4 = v4 + 1;
                if (((uint8_t)(v5 >> 1) & 1) == 0) {
                    v5 = v5 >> 1;
                } else {
                    break;
                }
            }
        }
        v6 = (struct s_1412dd360_32 *)sub_1412de270(a1, v4);
        if (v6 == NULL) {
            return (uint64_t)v6;
        }
        a1->f0x70_64 = a1->f0x70_64 ^ v6->f0x0_64;
        a1->f0x78_64 = a1->f0x78_64 ^ v6->f0x8_64;
        v7 = *(uint128_u *)a2;
        v8 = a1->f0x78_64;
        a2 = a2 + 16;
        v9 = a1->f0x10_64;
        *(uint128_u *)local_48 = v7;
        *(uint64_u *)&local_48[8] = *(uint64_u *)&local_48[8] ^ v8;
        *(uint64_u *)local_48 = (uint64_t)v7 ^ a1->f0x70_64;
        ((fn_t)a1->f0x0_64)(local_48, local_48, v9) /* likely */;
        v3 = v3 + 1;
        a1->f0x80_64 = a1->f0x80_64 ^ *(uint64_u *)local_48;
        a1->f0x88_64 = a1->f0x88_64 ^ *(uint64_u *)&local_48[8];
    }
    v10 = (uint32_t)a3 & 0xf;
    if (v10 != 0) {
        a1->f0x70_64 = a1->f0x70_64 ^ a1->f0x38_64;
        a1->f0x78_64 = a1->f0x78_64 ^ a1->f0x40_64;
        v11 = a1->f0x78_64;
        v12 = a1->f0x70_64;
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0;
        memcpy(local_48, a2, v10) /* likely */;
        v13 = a1->f0x10_64;
        *(uint8_t *)(local_68 + v10 + 32) = 128;
        *(uint64_u *)local_48 = *(uint64_u *)local_48 ^ v12;
        *(uint64_u *)&local_48[8] = *(uint64_u *)&local_48[8] ^ v11;
        ((fn_t)a1->f0x0_64)(local_48, local_48, v13) /* likely */;
        a1->f0x80_64 = a1->f0x80_64 ^ *(uint64_u *)local_48;
        a1->f0x88_64 = a1->f0x88_64 ^ *(uint64_u *)&local_48[8];
    }
    a1->f0x60_64 = v2;
    return 1;
}
