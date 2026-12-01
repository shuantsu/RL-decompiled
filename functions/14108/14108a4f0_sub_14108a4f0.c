/* sub_14108a4f0 @ 0x14108a4f0
 * 514 bytes, 29 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108a53c sub_14108a2c0
 *   0x14108a578 sub_14108b2c0
 * tail calls:
 *   sub_14108b2c0
 *   sub_14108aaf0
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518f48 g_142518f48 read|addr|indexed 8
 *   0x142519378 g_142519378 read|write|addr|indexed 8
 * interface:
 *   signature: void sub_14108a4f0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108a4f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3304];
    uint64_t f0xce8_64;
    uint8_t _pad_0xcf0[20];
    uint32_t f0xd04_32;
    uint64_t f0xd08_64;
    uint8_t _pad_0xd10[8];
    uint32_t f0xd18_32;
    uint32_t f0xd1c_32;
    uint64_t f0xd20_64; /* struct s_14108a4f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a4f0_1) == 3368, "");

struct s_14108b2c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14108a4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3336];
    uint64_t f0xd08_64; /* struct s_14108a4f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a4f0_32) == 3344, "");

struct s_14108a4f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3332];
    uint32_t f0xd04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a4f0_33) == 3336, "");

// 0x14108a4f0 sub_14108a4f0 (514 bytes)
// likely: that there is no result (heuristic)
void sub_14108a4f0(int32_t a1, struct s_14108a4f0_1 *a2)
{
    uint64_t v1, v3, v6, v8, v9;
    int32_t v2;
    void *v4, *v5, *v7;
    struct s_14108a4f0_32 *v10, *v11, *v12;
    struct s_14108a4f0_33 *v13;
    uint32_t v14;

    v1 = a1;
    v2 = a2->f0xd1c_32;
    a2->f0xd1c_32 = v2 + 1;
    if (v2 >= 2) {
        a2->f0xd1c_32 = v2;
        return;
    }
    sub_14108a2c0((uint32_t)a1, a2) /* likely */;
    v3 = 0;
    do {
        if (v3 != 0) {
            v4 = (void *)a2 + (v3 * 264 + 3104);
        } else {
            v4 = (void *)a2 + 3032;
        }
        if (*(uint64_u *)v4 == 0) goto continue_b9;
        v5 = v4 + 8;
        v6 = 0;
        do {
            sub_14108b2c0((uint32_t)a1, *(uint64_u *)v5);
            v6 = v6 + 1;
            v5 = v5 + 8;
        } while (v6 < *(uint64_u *)v4);
    continue_b9:
        v3 = v3 + 1;
        *(uint64_u *)v4 = 0;
    } while (v3 < 32);
    if (a2->f0xce8_64 != 0) {
        a2->f0xd1c_32 = a2->f0xd1c_32 - 1;
        return;
    }
    v7 = (void *)a2 + 16;
    v8 = 0;
    do {
        if (*(uint64_u *)(v7 - 8) != 0 || *(uint64_u *)v7 != 0) {
            a2->f0xd1c_32 = a2->f0xd1c_32 - 1;
            return;
        }
        v8 = v8 + 1;
        v7 = v7 + 24;
    } while (v8 < 126);
    v9 = (((uint64_t)(int32_t)a2->f0xd18_32 % 47 + v1 * 199) << 3) + (uint64_t)g_142519378;
    v10 = *(ptr_u *)v9;
    if ((void *)v10 != a2) {
        v11 = (struct s_14108a4f0_32 *)v10->f0xd08_64;
        if ((void *)v11 != a2) {
            for (;;) {
                v12 = (struct s_14108a4f0_32 *)v11->f0xd08_64;
                if ((void *)v12 != a2) {
                    v11 = v12;
                } else {
                    v10 = v11;
                    break;
                }
            }
        }
        v10->f0xd08_64 = a2->f0xd08_64;
    } else {
        *(uint64_u *)v9 = a2->f0xd08_64;
    }
    v13 = (struct s_14108a4f0_33 *)a2->f0xd20_64;
    if (v13 != NULL) {
        v14 = v13->f0xd04_32;
        v13->f0xd04_32 = v14 - 1;
        if (v14 != 1) {
            return;
        }
        sub_14108aaf0((uint32_t)a1, a2->f0xd20_64); return;
    }
    if ((int32_t)a2->f0xd1c_32 < 2) {
        return;
    }
    if (a2->f0xd04_32 != 0) {
        return;
    }
    sub_14108b2c0((uint32_t)a1, *(uint64_u *)(g_142518f48 + v1 * 1592) & (uint64_t)a2); return;
}
