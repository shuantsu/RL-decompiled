/* sub_1413a9fe0 @ 0x1413a9fe0
 * 403 bytes, 22 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aa0a0 (indirect)
 *   0x1413aa122 (indirect)
 *   0x1413aa143 sub_1413aa220
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a9fe0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a9fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413a9fe0_32 * */
    uint64_t f0x10_64; /* struct s_1413a9fe0_33 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9fe0_32) == 40, "");

struct s_1413a9fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9fe0_33) == 48, "");

struct s_1413a9fe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413a9fe0_34 * */
    uint64_t f0x10_64; /* struct s_1413a9fe0_35 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9fe0_34) == 40, "");

struct s_1413a9fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9fe0_35) == 48, "");

struct s_1413aa220_1; /* likely: accessed elsewhere (types.h) */

// 0x1413a9fe0 sub_1413a9fe0 (403 bytes)
// likely: that there is no result (heuristic)
void sub_1413a9fe0(void *a1, void *a2, uint8_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v5, v9, v10, v11, v14, v18, v19, v20;
    struct s_1413a9fe0_32 *v3, *v7;
    uint32_t v4, v8, v13, v17;
    uint8_t v6, v15;
    struct s_1413a9fe0_34 *v12, *v16;

    v1 = a1 + 528;
    v2 = 64;
    do {
        v3 = *(ptr_u *)(v1 - 520);
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if (v4 < 65) {
                v5 = v4;
            } else {
                v5 = v3->f0x20_64;
            }
            v6 = a3 & 0x3f;
            if (shl64(v5, v6) >= 4096) {
                v7 = v3;
                do {
                    v8 = v7->f0x18_32;
                    v9 = ((uint64_t)v7 + 4095) & 0xfffffffffffff000;
                    if (v8 < 65) {
                        v10 = v8;
                    } else {
                        v10 = v7->f0x20_64;
                    }
                    v11 = (shl64(v10, v6) + (uint64_t)v7) & 0xfffffffffffff000;
                    if (v9 + 4096 <= v11) {
                        VCALL(a2, 1)(a2, a4, *(uint64_u *)(v7->f0x10_64 + 40), v9, v11 - v9) /* likely */;
                    }
                    v7 = (struct s_1413a9fe0_32 *)v7->f0x8_64;
                } while (v7 != v3);
            }
        }
        v12 = *(ptr_u *)v1;
        if (v12 == NULL) goto continue_b20;
        v13 = v12->f0x18_32;
        if (v13 < 65) {
            v14 = v13;
        } else {
            v14 = v12->f0x20_64;
        }
        v15 = a3 & 0x3f;
        if (shl64(v14, v15) < 4096) goto continue_b20;
        v16 = v12;
        do {
            v17 = v16->f0x18_32;
            v18 = ((uint64_t)v16 + 4095) & 0xfffffffffffff000;
            if (v17 < 65) {
                v19 = v17;
            } else {
                v19 = v16->f0x20_64;
            }
            v20 = (shl64(v19, v15) + (uint64_t)v16) & 0xfffffffffffff000;
            if (v18 + 4096 <= v20) {
                VCALL(a2, 1)(a2, a4, *(uint64_u *)(v16->f0x10_64 + 40), v18, v20 - v18) /* likely */;
            }
            v16 = (struct s_1413a9fe0_34 *)v16->f0x8_64;
        } while (v16 != v12);
    continue_b20:
        sub_1413aa220(a1, *(uint64_u *)(v1 + 520), a2, a3, a4);
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
