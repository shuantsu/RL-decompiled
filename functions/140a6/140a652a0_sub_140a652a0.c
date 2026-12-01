/* sub_140a652a0 @ 0x140a652a0
 * 283 bytes, 16 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a652f2 (indirect)
 *   0x140a6533e sub_1402d7bd0
 *   0x140a65373 sub_140324c10
 *   0x140a653a0 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_140a652a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a652a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a652a0_1) == 12, "");

struct s_140a652a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a652a0_32 * */
    uint64_t f0x10_64; /* struct s_140a652a0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a652a0_0) == 24, "");

struct s_140a652a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a652a0_32) == 152, "");

// 0x140a652a0 sub_140a652a0 (283 bytes)
// likely: that there is no result (heuristic)
void sub_140a652a0(struct s_140a652a0_0 *a1, struct s_140a652a0_1 *a2)
{
    struct s_140a652a0_1 *v1;
    uint32_t v2, v9;
    struct s_140a652a0_32 *v3;
    int32_t v4, v5, v6;
    uint64_t v7, v8;

    v1 = (struct s_140a652a0_1 *)a1->f0x10_64;
    if (v1 != a2) {
        a1->f0x10_64 = (uint64_t)a2;
        if (a2 != NULL) {
            a2->f0x8_32 = a2->f0x8_32 + 1;
        }
        if (v1 != NULL) {
            v2 = v1->f0x8_32;
            v1->f0x8_32 = v2 - 1;
            if (v2 == 1) {
                VCALL(v1, 0)(v1, 1) /* likely */;
            }
        }
    }
    if (a2 == NULL || *(uint32_u *)&g_1423b8e00 == 0) {
        return;
    }
    v3 = (struct s_140a652a0_32 *)a1->f0x8_64;
    a2->f0x8_32 = a2->f0x8_32 + 1;
    v4 = v3->f0x90_32;
    v5 = v4 + 1;
    v3->f0x90_32 = v5;
    v6 = v3->f0x94_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        v3->f0x94_32 = v7;
        v8 = v3->f0x88_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            v3->f0x88_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v3->f0x88_64 + ((int64_t)v4 << 3)) = a2;
    a2->f0x8_32 = a2->f0x8_32 + 1;
    v9 = a2->f0x8_32;
    a2->f0x8_32 = v9 - 1;
    if (v9 == 1) {
        VCALL(a2, 0)(a2, v9) /* likely */;
    }
    return;
}
