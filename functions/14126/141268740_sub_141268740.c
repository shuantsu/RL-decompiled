/* sub_141268740 @ 0x141268740
 * source (likely, from 1 reporter call): crypto\dh\dh_pmeth.c:197
 * 503 bytes, 34 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141268750 __chkstk
 *   0x1412688e1 sub_1411e1720
 *   0x14126891d sub_141236b60
 * structure: 14 ifs, 1 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f94d80 "crypto\\dh\\dh_pmeth.c"
 * interface:
 *   signature: i32@rax sub_141268740(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141268740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_141268740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268740_0) == 160, "");

struct s_141268740_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268740_3) == 8, "");

struct s_141268740_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[8];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint64_t f0x30_64; /* struct s_141268740_3 * */
            uint64_t f0x38_64; /* struct s_141268740_3 * */
            uint64_t f0x40_64; /* struct s_141268740_3 * */
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268740_32) == 88, "");

// 0x141268740 sub_141268740 (503 bytes)
// likely: the result (heuristic)
int32_t sub_141268740(struct s_141268740_0 *a1, int32_t a2, uint32_t a3, struct s_141268740_3 *a4)
{
    struct s_141268740_32 *v1;
    uint64_t v2;
    uint32_t v3;

    __chkstk();
    v1 = (struct s_141268740_32 *)a1->f0x98_64;
    v2 = (int32_t)a3;
    if (a2 > 4097) {
        v3 = a2 - 4098;
        if (v3 > 14) {
            return 0xfffffffe;
        }
        switch ((int64_t)(int32_t)v3) {
        case 0:
            if (v1->f0x8_32 != 0) {
                return 0xfffffffe;
            }
            v1->f0x4_32 = a3;
            return 1;
        case 1:
            if (a3 - 1 <= 2) goto L_141268852;
            return 0xfffffffe;
        case 2:
            if (v1->f0x8_32 == 0) {
                return 0xfffffffe;
            }
            v1->f0xc_32 = a3;
            return 1;
        case 3:
            if (a3 > 2) {
                return 0xfffffffe;
            }
            v1->f0x8_32 = a3;
            return 1;
        case 4:
            if (a3 == -2) {
                return (int32_t)(int8_t)v1->f0x2c_8;
            }
            if (a3 - 1 > 1) {
                return 0xfffffffe;
            }
            v1->f0x2c_8 = a3;
            break;
        case 5:
            v1->f0x38_64 = (uint64_t)a4;
            break;
        case 6:
            a4->f0x0_64 = v1->f0x38_64;
            break;
        case 7:
            if ((int32_t)a3 < 1) {
                return 0xfffffffe;
            }
            v1->f0x50_64 = v2;
            break;
        case 8:
            a4->f0x0_32 = v1->f0x50_32;
            break;
        case 9:
            sub_1411e1720();
            v1->f0x40_64 = (uint64_t)a4;
            v1->f0x48_64 = a4 == NULL ? 0 : v2;
            break;
        case 10:
            a4->f0x0_64 = v1->f0x40_64;
            return v1->f0x48_32;
        case 11:
            sub_141236b60(v1->f0x30_64);
            v1->f0x30_64 = (uint64_t)a4;
            break;
        case 12:
            a4->f0x0_64 = v1->f0x30_64;
            break;
        case 13:
            if ((int32_t)a3 >= 1) goto L_141268852;
            return 0xfffffffe;
        case 14:
            v1->f0x10_32 = a3;
            return 1;
        default:
            __unreachable();
        }
    } else {
        if (a2 == 4097) {
            if ((int32_t)a3 < 256) {
                return 0xfffffffe;
            }
            v1->f0x0_32 = a3;
            return 1;
        }
        if (a2 != 2) {
            return 0xfffffffe;
        }
    }
    return 1;
L_141268852:
    if (v1->f0x20_32 != 0) {
        return 0xfffffffe;
    }
    v1->f0x20_32 = a3;
    return 1;
}
