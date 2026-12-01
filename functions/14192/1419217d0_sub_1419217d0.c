/* sub_1419217d0 @ 0x1419217d0
 * 224 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141921817 (indirect)
 *   0x141921881 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1419217d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419217d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419217d0_0) == 24, "");

// 0x1419217d0 sub_1419217d0 (224 bytes)
// likely: that there is no result (heuristic)
void sub_1419217d0(struct s_1419217d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v12, v14;
    uint32_t v2;
    void *v3, *v10, *v11, *v13;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = a1->f0x10_64 - v1;
    } else {
        v2 = 0;
    }
    if (v2 >= a2) {
        return;
    }
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = a2;
    v5 = VCALL(v3, 2)(v3, v4 + 32, 0) /* likely */;
    v6 = (v5 + 32) & 0xfffffffffffffff0;
    *(uint64_u *)(v6 - 16) = v4;
    *(uint64_u *)(v6 - 8) = v5;
    v7 = a1->f0x0_64;
    v8 = v7 > a1->f0x8_64 ? 0 : a1->f0x8_64 - v7;
    if (v8 == 0) {
        v9 = __clobbered_r8;
    } else {
        v10 = (void *)v6;
        do {
            *(uint8_t *)v10 = *(uint8_t *)v7;
            v10 = v10 + 1;
            v7 = v7 + 1;
        } while ((uint64_t)v10 - v6 != v8);
        v9 = -v6;
    }
    v11 = (void *)a1->f0x0_64;
    if (v11 != NULL) {
        v12 = *(uint64_u *)(v11 - 8);
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_1425578d0;
            VCALL(v13, 5)(v13, v12, v9, v8) /* likely */;
        }
    }
    v14 = a1->f0x8_32 - a1->f0x0_32 + v6;
    a1->f0x0_64 = v6;
    a1->f0x8_64 = v14;
    a1->f0x10_64 = v4 + v6;
    return;
}
