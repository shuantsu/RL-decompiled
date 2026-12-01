/* sub_1416e0cc0 @ 0x1416e0cc0
 * 478 bytes, 22 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e0d6f memcpy (import)
 *   0x1416e0dd2 sub_1416e1270
 *   0x1416e0e2d sub_1416e12f0
 * structure: 9 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420603e0 "\r\n"
 *   0x1420603e4 "\r\n--"
 *   0x1420603ec "--\r\n"
 * interface:
 *   signature: i64@rax sub_1416e0cc0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e0cc0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* struct s_1416e0cc0_32 * */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0cc0_3) == 104, "");

struct s_1416e0cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0cc0_32) == 24, "");

// 0x1416e0cc0 sub_1416e0cc0 (478 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e0cc0(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1416e0cc0_3 *a4)
{
    bool v1;
    uint64_t v2, v5, v6, v7, v9;
    uint32_t v3;
    struct s_1416e0cc0_32 *v4;
    void *v8;

    v1 = a3 == 0;
    v2 = 0;
    for (;;) {
        if (v1) {
            return v2;
        }
        v3 = a4->f0x50_32;
        v4 = (struct s_1416e0cc0_32 *)a4->f0x58_64;
        if (v3 > 8) {
            v5 = 0;
        } else {
            switch ((int64_t)(int32_t)v3) {
            case 0: case 4:
                a4->f0x58_64 = a4->f0x10_64;
                a4->f0x50_32 = 5;
                a4->f0x60_64 = 0;
                a4->f0x60_64 = a4->f0x60_64 + 2;
                v1 = a3 == 0;
                continue;
            case 1: case 2: case 3:
                v5 = 0;
                break;
            case 5:
                v6 = a4->f0x60_64;
                if (v6 > 3) {
                    v5 = 0;
                } else {
                    v7 = 4 - v6;
                    v5 = v7 > a3 ? a3 : v7;
                    memcpy(a1, "\r\n--" + v6, v5) /* likely */;
                    a4->f0x60_64 = a4->f0x60_64 + v5;
                    if (v5 != 0) break;
                }
                a4->f0x50_32 = 6;
                a4->f0x58_64 = (uint64_t)v4;
                a4->f0x60_64 = 0;
                v1 = a3 == v5;
                v2 = v2 + v5;
                a1 = a1 + v5;
                a3 = a3 - v5;
                continue;
            case 6:
                v8 = (void *)a4 + 32;
                v9 = 0xffffffffffffffff;
                do {
                    v9 = v9 + 1;
                } while (*(uint8_t *)(v8 + v9) != 0);
                v5 = sub_1416e1270((void *)a4 + 80, a1, a3, v8, v9, v4 != NULL ? (uint64_t)"\r\n" : (uint64_t)"--\r\n");
                if (v5 == 0) {
                    a4->f0x50_32 = 7;
                    a4->f0x58_64 = (uint64_t)v4;
                    a4->f0x60_64 = 0;
                    v1 = a3 == v5;
                    v2 = v2 + v5;
                    a1 = a1 + v5;
                    a3 = a3 - v5;
                    continue;
                }
                break;
            case 7:
                if (v4 == NULL) {
                    a4->f0x50_32 = 8;
                    a4->f0x58_64 = 0;
                    a4->f0x60_64 = 0;
                    v1 = a3 == 0;
                    continue;
                }
                v5 = sub_1416e12f0(v4, a1, a3);
                if (v5 == 0) {
                    a4->f0x58_64 = v4->f0x10_64;
                    a4->f0x50_32 = 5;
                    a4->f0x60_64 = 0;
                } else if (v5 >= 0x10000000 && v5 + 0xffffffffeffffffe >= 0xffffffffeffffffd) {
                    return v2 != 0 ? v2 : v5;
                }
                break;
            case 8:
                return v2;
            default:
                __unreachable();
            }
        }
        v1 = a3 == v5;
        v2 = v2 + v5;
        a1 = a1 + v5;
        a3 = a3 - v5;
    }
}
