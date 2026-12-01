/* sub_1409564f0 @ 0x1409564f0
 * 346 bytes, 13 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140956603 memmove (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1409564f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409564f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409564f0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409564f0_0) == 12, "");

struct s_1409564f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409564f0_1) == 16, "");

struct s_1409564f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409564f0_32) == 16, "");

// 0x1409564f0 sub_1409564f0 (346 bytes)
// likely: the result (heuristic)
int32_t sub_1409564f0(struct s_1409564f0_0 *a1, struct s_1409564f0_1 *a2)
{
    int32_t v1, v3, v6, v14;
    struct s_1409564f0_32 *v2;
    int64_t v4;
    uint32_t v5, v8, v9, v10, v11, v12;
    uint64_t v7;
    void *v13;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1409564f0_32 *)a1->f0x0_64;
    v3 = 0;
    v4 = 0;
    v5 = ((v2->f0xc_32 ^ a2->f0xc_32) | (v2->f0x8_32 ^ a2->f0x8_32) | (v2->f0x4_32 ^ a2->f0x4_32) | (v2->f0x0_32 ^ a2->f0x0_32)) != 0;
    v6 = 0;
    do {
        v7 = v3;
        v4 = v4 + 1;
        v8 = v3 + 1;
        if (v4 < v1) {
            v9 = a2->f0x0_32;
            v10 = a2->f0x4_32;
            v11 = a2->f0x8_32;
            v12 = a2->f0xc_32;
            v13 = (void *)((v4 << 4) + a1->f0x0_64);
            while (v5 == (((v10 ^ *(uint32_u *)(v13 + 4)) | (v11 ^ *(uint32_u *)(v13 + 8)) | (v12 ^ *(uint32_u *)(v13 + 12)) | (v9 ^ *(uint32_u *)v13)) != 0)) {
                v8 = v8 + 1;
                v4 = v4 + 1;
                if (v4 >= v1) break;
                v13 = v13 + 16;
            }
        }
        v14 = v8 - v3;
        if (v5 == 0) goto continue_b11;
        if (v6 != v3) {
            memmove(((int64_t)v6 << 4) + a1->f0x0_64, (v7 << 4) + a1->f0x0_64, (int64_t)v14 << 4, v7) /* likely */;
        }
        v6 = v6 + v14;
    continue_b11:
        v3 = v8;
        v5 = v5 ^ 1;
    } while (v4 < v1);
    a1->f0x8_32 = v6;
    return v1 - v6;
}
