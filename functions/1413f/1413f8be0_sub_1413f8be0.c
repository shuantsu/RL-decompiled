/* sub_1413f8be0 @ 0x1413f8be0
 * 212 bytes, 18 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f8c3b (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413f8be0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f8be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413f8be0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8be0_0) == 48, "");

struct s_1413f8be0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[44];
            uint64_t f0x38_64; /* pointer */
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t f0x42_8;
            uint8_t f0x43_8;
            uint8_t f0x44_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8be0_32) == 69, "");

// 0x1413f8be0 sub_1413f8be0 (212 bytes)
// likely: that there is no result (heuristic)
void sub_1413f8be0(struct s_1413f8be0_0 *a1, int32_t a2)
{
    struct s_1413f8be0_32 *v1, *v3;
    int32_t v2, v4;
    void *v5;
    uint64_t v6, v7, v8;

    if (a2 < 1) {
        return;
    }
    v1 = (struct s_1413f8be0_32 *)a1->f0x28_64;
    v2 = a2;
    if (a2 > (int32_t)v1->f0x8_32) {
        do {
            v3 = (struct s_1413f8be0_32 *)a1->f0x28_64;
            v4 = v2 - v1->f0x8_32;
            v5 = (void *)v3->f0x38_64;
            v6 = VCALL(v5, 10)(v5, (void *)v3 + 65, 2048) /* likely */;
            if ((uint32_t)v6 != 0) {
                v7 = (int32_t)v6;
            } else {
                if (v3->f0x40_8 != (uint8_t)v6) goto continue_1413f8c8a;
                v3->f0x41_8 = 255;
                v3->f0x42_8 = 217;
                v7 = (uint32_t)(v6 + 2);
            }
            if (v3->f0x40_8 != 0 && v7 >= 4) {
                if (v3->f0x41_8 == 255) {
                    if (v3->f0x42_8 == 217 && v3->f0x43_8 == 255) {
                        if (v3->f0x44_8 == 216) {
                            v3->f0x42_8 = 216;
                            v3->f0x44_8 = 217;
                        }
                    }
                }
            }
            v3->f0x0_64 = (uint64_t)&v3->f0x41_8;
            v3->f0x8_64 = v7;
            v3->f0x40_8 = 0;
        continue_1413f8c8a:
            v2 = v4;
        } while (v2 > (int32_t)v1->f0x8_32);
        v2 = v4;
    }
    v8 = v2;
    v1->f0x0_64 = v1->f0x0_64 + v8;
    v1->f0x8_64 = v1->f0x8_64 - v8;
    return;
}
