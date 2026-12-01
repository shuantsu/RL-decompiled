/* sub_141623790 @ 0x141623790
 * 404 bytes, 28 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416237ca EnterCriticalSection (import)
 *   0x141623809 sub_141459cc0
 *   0x14162382e sub_14135f680
 *   0x14162385e sub_14138e500
 *   0x14162386a LeaveCriticalSection (import)
 *   0x1416238a2 sub_1415db3f0
 *   0x1416238ad sub_1415db1e0
 *   0x1416238b8 sub_1415db110
 *   0x1416238e8 sub_14135f700
 * tail calls:
 *   (through a pointer)
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141623790(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141623790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415db110_0 * */
    uint8_t _pad_0x18[288];
    uint64_t f0x138_64; /* pointer */
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623790_0) == 328, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141623790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623790_32) == 32, "");

struct s_1415db110_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141623790 sub_141623790 (404 bytes)
// likely: the result (heuristic)
uint64_t sub_141623790(struct s_141623790_0 *a1)
{
    void *v1, *v3, *v6, *v13, *v14;
    uint64_t v2, v4, v5, v8, v10;
    struct s_14135f680_0 *v7;
    bool v9;
    struct s_141623790_32 *v11;
    uint32_t v12;
    struct s_14135f700_0 *v15;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (void *)a1 + 272;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    EnterCriticalSection(v1) /* likely */;
    if (a1->f0x140_64 == 0) {
        v2 = 0;
        v3 = NULL;
    } else {
        v2 = 0;
        v4 = 0;
        do {
            v5 = a1->f0x138_64 + (v4 << 3);
            sub_141459cc0(&local_48, &local_48, v2 + 1);
            v2 = local_40;
            v3 = (void *)local_48;
            v6 = v3 + ((v2 - 1) << 3);
            if (v6 == NULL) goto continue_14162383b;
            v7 = *(ptr_u *)v5;
            if (v7 != NULL) {
                sub_14135f680(v7);
            }
            *(uint64_u *)v6 = *(uint64_u *)v5;
        continue_14162383b:
            v4 = v4 + 1;
        } while (v4 < a1->f0x140_64);
    }
    sub_14138e500((void *)a1 + 312, (void *)a1 + 312, 0);
    v8 = LeaveCriticalSection(v1) /* likely */;
    v9 = v2 == 0;
    if (!v9) {
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v3 + (v10 << 3));
            v12 = v11->f0x10_32;
            if (v12 == 0) {
                v8 = sub_1415db110(a1->f0x10_64);
            } else if (v12 == 1) {
                v8 = sub_1415db1e0(a1->f0x10_64);
            } else if (v12 != 3) {
                v8 = v12 - 1;
            } else {
                v8 = sub_1415db3f0(a1->f0x10_64, *(uint32_u *)v11->f0x18_64, 0);
            }
            v10 = v10 + 1;
        } while (v10 < v2);
    }
    if (v9) {
        if (v3 == NULL) {
            return v8;
        }
        v13 = *(ptr_u *)&g_14251f348;
        return VCALL(v13, 12)(v13, v3) /* likely */;
    }
    v14 = v3 + ((v2 - 1) << 3);
    do {
        v15 = *(ptr_u *)v14;
        if (v15 != NULL) {
            v8 = sub_14135f700(v15);
        }
        v14 = v14 - 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    if (v3 == NULL) {
        return v8;
    }
    v13 = *(ptr_u *)&g_14251f348;
    return VCALL(v13, 12)(v13, v3) /* likely */;
}
