/* sub_1413fcbf0 @ 0x1413fcbf0
 * 305 bytes, 16 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fcc08 sub_1413fedc0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413fcbf0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fcbf0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fcbf0_2) == 8, "");

struct s_1413fcbf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fcbf0_32) == 16, "");

// 0x1413fcbf0 sub_1413fcbf0 (305 bytes)
// likely: that there is no result (heuristic)
void sub_1413fcbf0(void *a1, uint64_t a2, struct s_1413fcbf0_2 *a3, uint64_t a4)
{
    struct s_1413fcbf0_32 *v1, *v3;
    uint64_t v2, v6, v7, v8, v11, v13, v14;
    void *v4, *v5, *v9, *v10, *v12;

    sub_1413fedc0(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (void *)v3 + v2 * 24;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = v3->f0x8_64;
        v8 = v2;
        do {
            v8 = (v8 + 1) & v7;
        } while (*(uint64_u *)((void *)v3 + v8 * 24 + 16) != -2);
        v9 = (void *)v3 + ((v8 + ((v8 + 1) << 1)) << 3);
        v10 = v4 + 24;
        v11 = *(uint64_u *)v10;
        if (v11 != v2) {
            v12 = (void *)v3 + ((v11 + ((v11 + 1) << 1)) << 3);
            while (*(uint64_u *)v12 != v2) {
                v13 = *(uint64_u *)v12;
                v12 = (void *)v3 + ((v13 + ((v13 + 1) << 1)) << 3);
            }
            if (v9 != NULL) {
                *(uint64_u *)v9 = v6;
                *(uint64_u *)(v9 + 8) = *(uint64_u *)v10;
                *(uint32_u *)(v9 + 16) = *(uint32_u *)(v4 + 32);
                *(uint32_u *)(v9 + 20) = *(uint32_u *)(v4 + 36);
            }
            *(uint64_u *)v12 = v8;
            v14 = a3->f0x0_64;
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            if (v9 != NULL) {
                *(uint64_u *)v9 = v6;
                *(uint64_u *)(v9 + 8) = *(uint64_u *)v10;
                *(uint32_u *)(v9 + 16) = *(uint32_u *)(v4 + 32);
                *(uint32_u *)(v9 + 20) = *(uint32_u *)(v4 + 36);
            }
            v14 = a3->f0x0_64;
            *(uint64_u *)v5 = v8;
        }
        *(uint64_u *)(v4 + 32) = v14;
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint32_u *)(v4 + 32) = a3->f0x0_32;
        *(uint32_u *)(v4 + 36) = a3->f0x4_32;
    }
    *(uint64_u *)(v4 + 24) = v2;
    return;
}
