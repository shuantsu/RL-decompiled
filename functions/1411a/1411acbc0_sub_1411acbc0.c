/* sub_1411acbc0 @ 0x1411acbc0
 * 236 bytes, 18 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411acbce __chkstk
 *   0x1411acc4a sub_1411accb0
 * structure: 9 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411acbc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411acbc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411acbc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411acbc0_0) == 2472, "");

struct s_1411acbc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64; /* struct s_1411acbc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411acbc0_32) == 1552, "");

struct s_1411acbc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[26];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411acbc0_33) == 40, "");

// 0x1411acbc0 sub_1411acbc0 (236 bytes)
// likely: the result (heuristic)
uint64_t sub_1411acbc0(struct s_1411acbc0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v8;
    uint64_t v2, v3, v6, v9;
    uint16_t v4, v7;
    struct s_1411acbc0_33 *v5;

    v1 = (void *)a5;
    v2 = a6;
    __chkstk();
    if (a4 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = *(uint16_u *)a3;
        v5 = *(ptr_u *)(a1->f0x9a0_64 + 1544);
        v6 = 0;
        for (;;) {
            if (v5->f0x8_16 != v4) goto continue_1411acc2a;
            if (v5->f0x24_32 == 0) break;
            if ((uint32_t)sub_1411accb0(a1, 0x5000c, v5) == 0 || v2 == 0) break;
            v7 = *(uint16_u *)a3;
            v8 = v1;
            v9 = 0;
            while (v7 != *(uint16_u *)v8) {
                v9 = v9 + 1;
                if (v9 >= v2) goto break_b15;
                v8 = v8 + 2;
            }
            v3 = v3 + 1;
            if (a2 == NULL) break;
            *(ptr_u *)a2 = v5;
            a2 = a2 + 8;
            break;
        continue_1411acc2a:
            v6 = v6 + 1;
            if (v6 >= 28) break;
            v5 = (void *)v5 + 40;
        }
    break_b15:
        a3 = a3 + 2;
        a4 = a4 - 1;
    } while (a4 != 0);
    return v3;
}
