/* sub_1410117a0 @ 0x1410117a0
 * 636 bytes, 34 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101180b sub_141016f30
 *   0x141011898 sub_141016f30
 *   0x1410118fb sub_1410112b0
 *   0x141011926 sub_141012490
 *   0x141011949 sub_1410112b0
 *   0x1410119be sub_141012490
 *   0x1410119e7 sub_141011a20
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410117a0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410117a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410117a0_2) == 40, "");

struct s_1410117a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410117a0_0) == 36, "");

struct s_141016f30_0; /* likely: accessed elsewhere (types.h) */

struct s_1410112b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141011a20_0; /* likely: accessed elsewhere (types.h) */

struct s_1410117a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410117a0_32) == 12, "");

// 0x1410117a0 sub_1410117a0 (636 bytes)
// likely: that there is no result (heuristic)
void sub_1410117a0(struct s_1410117a0_0 *a1, uint8_t a2, struct s_1410117a0_2 *a3, void *a4, uint64_t a5)
{
    struct s_1410117a0_32 *v1;
    uint64_t v2, v6, v7, v8, v9, v10, v15, v16;
    uint32_t v3, v11;
    struct s_141011a20_0 *v4;
    int32_t v5, v14;
    void *v12, *v17;
    struct s_1410112b0_0 *v13;
    uint64_t local_58;
    uint64_t local_40;

    v1 = (struct s_1410117a0_32 *)a5;
    local_58 = (uint64_t)&a3->f0x8_32;
    if (a3->f0x0_32 != 0) {
        local_58 = (uint64_t)&a3->f0x8_32;
    } else if (a3->f0x8_32 != 0) {
        local_58 = (uint64_t)&a3->f0x8_32;
    } else if (a3->f0x10_8 != 255) {
        local_58 = (uint64_t)&a3->f0x8_32;
    } else if (a3->f0x18_8 != 255) {
        local_58 = (uint64_t)&a3->f0x8_32;
    } else if (a3->f0x20_64 != 0) {
        local_58 = (uint64_t)&a3->f0x8_32;
    } else {
        v2 = a1->f0x10_8 == 0 ? 0 : (uint64_t)a1 + 8;
        if (v2 != 0) {
            local_58 = (uint64_t)&a3->f0x8_32;
            if (*(uint64_u *)a4 != 0) {
                sub_141016f30(*(uint64_u *)v2);
                local_58 = (uint64_t)&a3->f0x8_32;
            }
        }
    }
    v3 = a3->f0x0_32;
    local_40 = (uint64_t)&a1->f0x18_64;
    if (v3 != 0) {
        v4 = (struct s_141011a20_0 *)sub_141012490((void *)a1 + 24, v3);
        if (v4 == NULL) {
            v1->f0x0_32 = 0;
            return;
        }
        v1->f0x0_32 = v3;
        sub_141011a20(v4, a2, (void *)a3 + 8, a4, (void *)v1 + 8);
        v1->f0x0_32 = 0;
        return;
    }
    v5 = a1->f0x20_32;
    if (v5 < 1) {
        v1->f0x0_32 = 0;
        return;
    }
    v6 = 0;
    v7 = v5;
    v8 = v5;
    v9 = 0;
    for (;;) {
        v10 = a1->f0x18_64 + v6;
        v1->f0x0_32 = *(uint32_u *)v10;
        if (a3->f0x8_32 == 0) {
            if (a3->f0x10_8 == 255 && a3->f0x18_8 == 255 && a3->f0x20_64 == 0 && *(uint8_t *)(v10 + 16) != 0 && *(uint64_u *)a4 != 0) {
                sub_141016f30(*(uint64_u *)(v10 + 8));
                v6 = v9;
                v7 = v8;
            }
        }
        v11 = a3->f0x8_32;
        v12 = (void *)(v10 + 24);
        if (v11 != 0) {
            v13 = (struct s_1410112b0_0 *)sub_141012490(v12, v11);
            if (v13 != NULL) {
                v1->f0x8_32 = v11;
                sub_1410112b0(v13, a2, (void *)a3 + 16, a4, (void *)v1 + 16);
            }
        } else {
            v14 = *(uint32_u *)(v10 + 32);
            if (v14 < 1) {
                v8 = v7;
                goto continue_b27;
            }
            v15 = 0;
            v16 = v14;
            do {
                v17 = (void *)(*(uint64_u *)v12 + v15);
                v1->f0x8_32 = *(uint32_u *)v17;
                sub_1410112b0(v17, a2, (void *)a3 + 16, a4, (void *)v1 + 16);
                v15 = v15 + 40;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
        v6 = v9;
    continue_b27:
        v6 = v6 + 40;
        v7 = v8 - 1;
        v1->f0x8_32 = 0;
        if (v8 != 1) {
            v8 = v7;
            v9 = v6;
        } else {
            break;
        }
    }
    v1->f0x0_32 = 0;
    return;
}
