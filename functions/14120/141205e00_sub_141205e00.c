/* sub_141205e00 @ 0x141205e00
 * source (likely, from 1 reporter call): crypto\packet.c:288
 * 396 bytes, 29 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141205e1b __chkstk
 *   0x141205ef4 sub_1411e1720
 *   0x141205f56 sub_1412058f0
 *   0x141205f78 sub_1412058f0
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82be8 "crypto\\packet.c"
 * interface:
 *   signature: i32@rax sub_141205e00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_141205e00_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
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
_Static_assert(sizeof(struct s_141205e00_1) == 36, "");

struct s_141205e00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141205e00_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205e00_0) == 49, "");

struct s_141205e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205e00_32) == 16, "");

// 0x141205e00 sub_141205e00 (396 bytes)
// likely: the result (heuristic)
int32_t sub_141205e00(struct s_141205e00_0 *a1, struct s_141205e00_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v13;
    bool v4;
    uint8_t v5;
    struct s_141205e00_32 *v12;
    void *v14;

    __chkstk();
    v1 = a1->f0x18_64;
    v2 = a2->f0x18_64;
    v3 = v1 - v2;
    v4 = v1 != v2;
    if (!v4) {
        v5 = a2->f0x20_32;
        if ((v5 & 1) != 0) {
            return 0;
        }
        if ((v5 & 2) != 0) {
            if (a3 == 0) {
                return 0;
            }
            v6 = a1->f0x10_64;
            v7 = a2->f0x10_64;
            if (v6 - v7 == a2->f0x8_64) {
                a1->f0x18_64 = v1 - v7;
                a1->f0x10_64 = v6 - a2->f0x10_64;
            }
            a2->f0x8_64 = 0;
            a2->f0x10_64 = 0;
        }
    }
    v8 = a2->f0x10_64;
    if (v8 == 0) {
        if ((a1->f0x30_8 & 1) != 0 && a2->f0x0_64 != 0 && (v4 || (a2->f0x20_8 & 2) == 0)) {
            v9 = v3 >> 8;
            v10 = 1;
            while (v9 != 0) {
                v10 = v10 + 1;
                v9 = v9 >> 8;
            }
            if ((uint32_t)sub_1412058f0(a1, (uint32_t)v3, v10) == 0) {
                return 0;
            }
            if (v3 >= 128) {
                if ((uint32_t)sub_1412058f0(a1, (uint32_t)v10 | 0x80, 1) == 0) {
                    return 0;
                }
            }
        }
    } else {
        v11 = a1->f0x8_64;
        if (v11 == 0) {
            v12 = (struct s_141205e00_32 *)a1->f0x0_64;
            if (v12 == NULL) goto L_b15;
            v11 = v12->f0x8_64;
            if (v11 == 0) goto L_b15;
        }
        v13 = a2->f0x8_64 + v11;
        if (v13 != 0) {
            v14 = (void *)(v8 - 1 + v13);
            do {
                *(uint8_t *)v14 = v3;
                v3 = v3 >> 8;
                v14 = v14 - 1;
                v8 = v8 - 1;
            } while (v8 != 0);
            if (v3 != 0) {
                return 0;
            }
        }
    }
L_b15:
    if (a3 != 0) {
        a1->f0x28_64 = a2->f0x0_64;
        sub_1411e1720();
    }
    return 1;
}
