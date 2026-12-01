/* sub_140e3e490 @ 0x140e3e490
 * 400 bytes, 32 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3e584 sub_1402d4070
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140e3e490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3e490_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3e490_2) == 12, "");

// 0x140e3e490 sub_140e3e490 (400 bytes)
// likely: the result (heuristic)
int32_t sub_140e3e490(void *a1, void *a2, struct s_140e3e490_2 *a3)
{
    void *v1, *v5, *v7, *v8;
    int32_t v2, v3, v9, v10, v16, v17;
    uint64_t v4, v11, v13, v15;
    uint32_t v6, v14;
    uint8_t v12;

    v1 = a1 + 16;
    if (*(int32_u *)v1 < 1) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)a1;
        if (v3 < 0) goto continue_b28;
        if (v3 >= (int32_t)a3->f0x8_32) goto continue_b28;
        v4 = (int64_t)v3 * 272 + a3->f0x0_64;
        v5 = (void *)(v4 + 96);
        if (*(uint64_u *)v5 == 0 && (v6 = *(uint32_u *)(v4 + 144), (v6 == 0 ? 0 : v6 - 1) == 0) && *(uint64_u *)(v4 + 88) == 0) goto continue_b28;
        v7 = a2 + 16;
        if (*(int32_u *)v7 < 1) goto continue_b28;
        v8 = a2;
        v9 = 0;
        do {
            v10 = *(uint32_u *)v8;
            if (v10 < 0 || v10 >= (int32_t)a3->f0x8_32) goto continue_b27;
            v11 = (int64_t)v10 * 272 + a3->f0x0_64;
            v12 = *(uint8_t *)(v11 + 152);
            if (v12 != *(uint8_t *)(v4 + 152) || *(uint8_t *)(v11 + 153) != *(uint8_t *)(v4 + 153)) goto continue_b27;
            if (v12 == 2 || v12 == 3) {
                if (*(uint64_u *)(v11 + 88) == 0 || *(uint64_u *)(v4 + 88) == 0) {
                    v13 = *(uint64_u *)(v11 + 96);
                    if (v13 == 0) {
                        v14 = *(uint64_u *)(v11 + 88) == *(uint64_u *)(v4 + 88);
                    } else {
                        v15 = *(uint64_u *)v5;
                        if (v15 == 0) {
                            v14 = *(uint64_u *)(v11 + 88) == *(uint64_u *)(v4 + 88);
                        } else if (v13 != v15 || *(uint64_u *)(v11 + 104) != *(uint64_u *)(v4 + 104)) {
                            v14 = 0;
                        } else {
                            v14 = 1;
                        }
                    }
                } else {
                    v14 = *(uint64_u *)(v11 + 88) == *(uint64_u *)(v4 + 88);
                }
            } else if (v12 != 11) {
                v14 = *(uint64_u *)(v11 + 88) == *(uint64_u *)(v4 + 88);
            } else {
                v14 = (uint32_t)sub_1402d4070(v11 + 136, v4 + 136);
            }
            if (v14 != 0) {
                return 1;
            }
        continue_b27:
            v16 = v9 + 1;
            v8 = v8 + 4;
            v9 = v16;
        } while (v9 < *(int32_u *)v7);
    continue_b28:
        v17 = v2 + 1;
        a1 = a1 + 4;
        v2 = v17;
    } while (v2 < *(int32_u *)v1);
    return 0;
}
