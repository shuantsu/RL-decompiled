/* sub_14108a050 @ 0x14108a050
 * 294 bytes, 14 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108a06b sub_14108b2c0
 *   0x14108a0d5 sub_14108b2c0
 *   0x14108a14a sub_14108b2c0
 * tail calls:
 *   sub_14108a4f0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14108a050(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108a050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3032];
    uint64_t f0xbd8_64;
    uint8_t _pad_0xbe0[316];
    uint32_t f0xd1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a050_1) == 3360, "");

struct s_14108a050_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a050_2) == 48, "");

struct s_14108b2c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14108a050 sub_14108a050 (294 bytes)
// likely: that there is no result (heuristic)
void sub_14108a050(int32_t a1, struct s_14108a050_1 *a2, struct s_14108a050_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v9, v10;
    void *v7, *v8;

    if (a2->f0xd1c_32 != 0) {
        sub_14108b2c0((uint32_t)a1, a3);
        sub_14108a4f0((uint32_t)a1, a2); return;
    }
    v1 = a3->f0x2c_32;
    if (v1 != 1) {
        v2 = 32 - ((uint64_t)v1 >> 1);
        v3 = (uint64_t)v1 * 264 + 2840 + (uint64_t)a2;
        *(ptr_u *)(v3 + (*(uint64_u *)v3 << 3) + 8) = a3;
        *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
        if (*(uint64_u *)v3 != v2) {
            return;
        }
        v4 = (v2 >> 2) + 2;
        v5 = v4 > 5 ? 6 : v4;
        v6 = v2 - v5;
        v7 = (void *)(v3 + 8 + (v6 << 3));
        while (v5 != 0) {
            sub_14108b2c0((uint32_t)a1, *(uint64_u *)v7);
            v7 = v7 + 8;
            v5 = v5 - 1;
        }
        *(uint64_u *)v3 = v6;
    } else {
        *(ptr_u *)((void *)a2 + (a2->f0xbd8_64 << 3) + 3040) = a3;
        a2->f0xbd8_64 = a2->f0xbd8_64 + 1;
        if (a2->f0xbd8_64 == 32) {
            v8 = (void *)a2 + 3040;
            v9 = 32;
            for (;;) {
                sub_14108b2c0((uint32_t)a1, *(uint64_u *)v8);
                v10 = v9 - 1;
                if (v9 != 1) {
                    v8 = v8 + 8;
                    v9 = v10;
                } else {
                    break;
                }
            }
            a2->f0xbd8_64 = v10;
        }
    }
    return;
}
