/* sub_1416c3840 @ 0x1416c3840
 * 266 bytes, 23 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c38c7 (indirect)
 *   0x1416c38f5 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c3840(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c3840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3840_0) == 40, "");

struct s_1416c3840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3840_32) == 40, "");

// 0x1416c3840 sub_1416c3840 (266 bytes)
// likely: the result (heuristic)
int32_t sub_1416c3840(struct s_1416c3840_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1416c3840_32 *v1;
    uint64_t v2, v9, v10, v11;
    int32_t v3, v5, v6, v8;
    void *v4;
    uint32_t v7;

    v1 = (struct s_1416c3840_32 *)a6;
    v2 = a5;
    if (v2 != 0 || a4 != 0) {
        v3 = a1->f0x18_32;
        if (v3 >= 1) {
            v4 = (void *)a1->f0x20_64;
            v5 = 0;
            do {
                if ((uint64_t)a2 == *(uint64_u *)v4) {
                    return 1;
                }
                v6 = v5 + 1;
                v4 = v4 + 24;
                v5 = v6;
            } while (v5 < v3);
        }
        if (a4 != 0) {
            if (a1->f0x10_64 == 0 && *(uint8_t *)(a2 + 17) == 0) {
                a1->f0x10_64 = (uint64_t)a2;
            }
        }
    }
    v7 = a1->f0x1c_32;
    if (a1->f0x18_32 == v7) {
        if (v7 != 0) {
            v8 = v7 << 1;
            v9 = ((fn_t)v1->f0x20_64)(a1->f0x20_64, (int64_t)v8 * 24) /* likely */;
            if (v9 == 0) {
                return 0;
            }
            a1->f0x1c_32 = v8;
            a1->f0x20_64 = v9;
        } else {
            a1->f0x1c_32 = 8;
            v10 = ((fn_t)v1->f0x18_64)(192) /* likely */;
            a1->f0x20_64 = v10;
            if (v10 == 0) {
                return 0;
            }
        }
    }
    v11 = a1->f0x20_64 + (int64_t)(int32_t)a1->f0x18_32 * 24;
    *(ptr_u *)v11 = a2;
    *(uint64_u *)(v11 + 16) = v2;
    *(uint8_t *)(v11 + 8) = a3;
    if (a3 == 0) {
        *(uint8_t *)(a2 + 16) = 1;
    }
    a1->f0x18_32 = a1->f0x18_32 + 1;
    return 1;
}
