/* sub_1416e98d0 @ 0x1416e98d0
 * 251 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e9921 sub_1416e8e50
 *   0x1416e9991 (indirect)
 *   0x1416e99b6 memcpy (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8760 g_1423a8760 read 8
 * interface:
 *   signature: i32@rax sub_1416e98d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e98d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[3872];
    uint32_t f0x10dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e98d0_0) == 4320, "");

// 0x1416e98d0 sub_1416e98d0 (251 bytes)
// likely: the result (heuristic)
int32_t sub_1416e98d0(struct s_1416e98d0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v9;
    uint64_t v2, v3, v7, v8, v10;
    void *v4, *v5, *v6, *v11;

    v1 = a1->f0x10dc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            if (*(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)v3 + 5) * 24 + 4216) != a2) goto continue_1416e9914;
            v4 = (void *)a1 + v3 * 24;
            v5 = v4 + 4328;
            v6 = v4 + 4320;
            v7 = *(uint64_u *)v5 + a4;
            v8 = ((fn_t)*(uint64_u *)&g_1423a8760)(*(uint64_u *)v6, v7) /* likely */;
            if (v8 != 0) {
                memcpy(*(uint64_u *)v5 + v8, a3, a4) /* likely */;
                *(uint64_u *)v6 = v8;
                *(uint64_u *)v5 = v7;
                a1->f0x1b8_32 = a1->f0x1b8_32 | 0x10;
                return 0;
            }
            return 27;
        continue_1416e9914:
            v9 = (uint32_t)v3 + 1;
            v3 = v9;
        } while (v9 < v1);
        v2 = v9;
    }
    v10 = sub_1416e8e50(a3, a4) /* likely */;
    if (v10 == 0) {
        return 27;
    }
    v11 = (void *)a1 + v2 * 24;
    *(uint64_u *)(v11 + 4320) = v10;
    *(uint64_u *)(v11 + 4328) = a4;
    *(uint32_u *)(v11 + 4336) = a2;
    a1->f0x10dc_32 = a1->f0x10dc_32 + 1;
    a1->f0x1b8_32 = a1->f0x1b8_32 | 0x10;
    return 0;
}
