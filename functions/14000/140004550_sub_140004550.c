/* sub_140004550 @ 0x140004550
 * 260 bytes, 16 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140004587 (indirect)
 *   0x1400045d0 memcpy (import)
 *   0x1400045f9 memcpy (import)
 *   0x140004610 memcpy (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140004550(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400025a0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140004550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64; /* struct s_140004550_32 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004550_0) == 72, "");

struct s_140004550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004550_32) == 64, "");

// 0x140004550 sub_140004550 (260 bytes)
// likely: the result (heuristic)
int32_t sub_140004550(struct s_140004550_0 *a1, uint32_t a2)
{
    struct s_140004550_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = (struct s_140004550_32 *)a1->f0x28_64;
    if (v1->f0x38_64 == 0) {
        v2 = ((fn_t)a1->f0x30_64)(a1->f0x40_64, (uint32_t)1 << ((uint8_t)v1->f0x28_32 & 0x1f), 1) /* likely */;
        v1->f0x38_64 = v2;
        if (v2 == 0) {
            return 1;
        }
    }
    if (v1->f0x2c_32 == 0) {
        v3 = v1->f0x28_32;
        v1->f0x34_32 = 0;
        v1->f0x30_32 = 0;
        v1->f0x2c_32 = (uint32_t)1 << (v3 & 0x1f);
    }
    v4 = a2 - a1->f0x18_32;
    v5 = v1->f0x2c_32;
    if (v4 < v5) {
        v6 = v5 - v1->f0x34_32;
        v7 = v6 > v4 ? v4 : v6;
        memcpy(v1->f0x34_32 + v1->f0x38_64, a1->f0x10_64 - v4, v7) /* likely */;
        v8 = v4 - v7;
        if (v4 == v7) {
            v9 = v1->f0x2c_32;
            v1->f0x34_32 = v1->f0x34_32 + v7;
            if (v1->f0x34_32 == v9) {
                v1->f0x34_32 = 0;
            }
            v10 = v1->f0x30_32;
            if (v10 >= v9) {
                return 0;
            }
            v11 = v10 + v7;
        } else {
            memcpy(v1->f0x38_64, a1->f0x10_64 - v8, v8) /* likely */;
            v11 = v1->f0x2c_32;
            v1->f0x34_32 = v8;
        }
    } else {
        memcpy(v1->f0x38_64, a1->f0x10_64 - v5, v5) /* likely */;
        v11 = v1->f0x2c_32;
        v1->f0x34_32 = 0;
    }
    v1->f0x30_32 = v11;
    return 0;
}
