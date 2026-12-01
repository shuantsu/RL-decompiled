/* sub_1412037b0 @ 0x1412037b0
 * 104 bytes, 13 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412037b5 __chkstk
 *   0x1412037d4 sub_141202dd0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412037b0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1412037b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[216];
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[3];
            uint8_t f0xe4_8;
            uint8_t _pad_0xe5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[228];
            uint32_t f0xe4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412037b0_0) == 232, "");

// 0x1412037b0 sub_1412037b0 (104 bytes)
// likely: the result (heuristic)
int32_t sub_1412037b0(struct s_1412037b0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    int8_t v2;
    uint64_t v3;

    __chkstk();
    v1 = a1->f0xd8_32;
    if ((v1 & 4) != 0 && (a1->f0xe0_8 & 4) == 0) {
        return 0;
    }
    if (a2 == 0) {
        if ((v1 & 8) != 0) {
            v2 = a1->f0xe4_32;
            if ((v2 & 0x20) == 0) {
                if (v2 > -1) {
                    return 0;
                }
                return 2;
            }
        }
        v3 = 1;
    } else {
        v3 = sub_141202dd0(a1);
        if ((uint32_t)v3 == 0 || ((uint32_t)v3 == 5 && (a1->f0xe4_8 & 2) == 0)) {
            return 0;
        }
    }
    return v3;
}
