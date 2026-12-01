/* sub_1417390c0 @ 0x1417390c0
 * 246 bytes, 17 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173911d SwitchToThread (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417390c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417390c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1417390c0_32 * */
    uint64_t f0x18_64; /* struct s_1417390c0_33 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417390c0_2) == 52, "");

struct s_1417390c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1417390c0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417390c0_32) == 32, "");

struct s_1417390c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1417390c0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417390c0_33) == 24, "");

// 0x1417390c0 sub_1417390c0 (246 bytes)
// likely: the result (heuristic)
uint64_t sub_1417390c0(void *a1, int32_t a2, struct s_1417390c0_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v5;
    uint64_t v2, v7, v14;
    void *v3, *v4, *v8, *v10, *v11, *v13, *v15;
    int32_t v6;
    struct s_1417390c0_33 *v9;
    struct s_1417390c0_32 *v12;

    v1 = a5;
    v2 = a2;
    a3->f0x30_32 = a2;
    v3 = a1 + v2 * 24;
    a3->f0x10_64 = 0;
    a3->f0x18_64 = 0;
    v4 = v3 + 80;
    v5 = *(uint8_t *)v4;
    *(uint8_t *)v4 = v5 == 0 ? 1 : v5;
    v6 = 1;
    while ((uint8_t)-v5 != 0) {
        if (v6 > 16) {
            SwitchToThread() /* likely */;
        } else {
            if (v6 != 0) {
                v7 = v6;
                do {
                    pause();
                    v7 = v7 - 1;
                } while (v7 != 0);
            }
            v6 = v6 << 1;
        }
        v5 = *(uint8_t *)v4;
        *(uint8_t *)v4 = v5 == 0 ? 1 : v5;
    }
    if (v1 == 0) {
        v8 = v3 + 64;
        a3->f0x18_64 = *(uint64_u *)v8;
        *(ptr_u *)v8 = a3;
        v9 = (struct s_1417390c0_33 *)a3->f0x18_64;
        if (v9 != NULL) {
            v9->f0x10_64 = (uint64_t)a3;
        }
        v10 = v3 + 72;
        if (*(uint64_u *)v10 == 0) {
            *(ptr_u *)v10 = a3;
        }
    } else {
        v11 = v3 + 72;
        a3->f0x10_64 = *(uint64_u *)v11;
        *(ptr_u *)v11 = a3;
        v12 = (struct s_1417390c0_32 *)a3->f0x10_64;
        if (v12 != NULL) {
            v12->f0x18_64 = (uint64_t)a3;
        }
        v13 = v3 + 64;
        if (*(uint64_u *)v13 == 0) {
            *(ptr_u *)v13 = a3;
        }
    }
    *(uint8_t *)v4 = 0;
    v14 = v2 >> 6;
    v15 = a1 + (v14 << 3);
    *(uint64_u *)v15 = *(uint64_u *)v15 | shl64(1, (uint8_t)(63 - ((uint32_t)a2 & 0x3f)));
    return v14;
}
