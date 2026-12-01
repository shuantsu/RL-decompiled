/* sub_1412051d0 @ 0x1412051d0
 * 323 bytes, 27 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412051e6 __chkstk
 *   0x1412052d4 sub_1412058f0
 *   0x1412052f2 sub_1412058f0
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412051d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412051d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412051d0_33 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_1412051d0_32 * */
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412051d0_0) == 49, "");

struct s_1412051d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1412051d0_32 * */
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412051d0_32) == 36, "");

struct s_1412051d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412051d0_33) == 16, "");

// 0x1412051d0 sub_1412051d0 (323 bytes)
// likely: the result (heuristic)
int32_t sub_1412051d0(struct s_1412051d0_0 *a1)
{
    struct s_1412051d0_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v12;
    bool v5;
    uint8_t v6;
    struct s_1412051d0_33 *v11;
    void *v13;

    __chkstk();
    v1 = (struct s_1412051d0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    do {
        v2 = a1->f0x18_64;
        v3 = v1->f0x18_64;
        v4 = v2 - v3;
        v5 = v2 != v3;
        if (!v5) {
            v6 = v1->f0x20_32;
            if ((v6 & 1) != 0 || (v6 & 2) != 0) {
                return 0;
            }
        }
        v7 = v1->f0x10_64;
        if (v7 == 0) {
            if ((a1->f0x30_8 & 1) == 0 || v1->f0x0_64 == 0 || (!v5 && (v1->f0x20_8 & 2) != 0)) goto continue_b25;
            v8 = v4 >> 8;
            v9 = 1;
            while (v8 != 0) {
                v9 = v9 + 1;
                v8 = v8 >> 8;
            }
            if ((uint32_t)sub_1412058f0(a1, (uint32_t)v4, v9) == 0) {
                return 0;
            }
            if (v4 >= 128) {
                if ((uint32_t)sub_1412058f0(a1, (uint32_t)v9 | 0x80, 1) == 0) {
                    return 0;
                }
            }
        } else {
            v10 = a1->f0x8_64;
            if (v10 == 0) {
                v11 = (struct s_1412051d0_33 *)a1->f0x0_64;
                if (v11 == NULL) goto continue_b25;
                v10 = v11->f0x8_64;
                if (v10 == 0) goto continue_b25;
            }
            v12 = v1->f0x8_64 + v10;
            if (v12 == 0) goto continue_b25;
            v13 = (void *)(v7 - 1 + v12);
            do {
                *(uint8_t *)v13 = v4;
                v4 = v4 >> 8;
                v13 = v13 - 1;
                v7 = v7 - 1;
            } while (v7 != 0);
            if (v4 != 0) {
                return 0;
            }
        }
    continue_b25:
        v1 = (struct s_1412051d0_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return (uint64_t)v1 + 1;
}
