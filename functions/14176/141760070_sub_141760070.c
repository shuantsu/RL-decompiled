/* sub_141760070 @ 0x141760070
 * 253 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417600e4 (indirect)
 *   0x141760134 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x1425578e0 g_1425578e0 read|write 8
 *   0x1425578e8 g_1425578e8 read|write 4
 *   0x1425578ec g_1425578ec read|write 4
 * interface:
 *   signature: i64@rax sub_141760070(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141760070_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141760070_0) == 36, "");

// 0x141760070 sub_141760070 (253 bytes)
// likely: the result (heuristic)
struct s_141760070_0 *sub_141760070(struct s_141760070_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2;
    int32_t v3, v4, v7, v10, v12, v13;
    void *v5, *v6, *v14;
    uint64_t v8, v9, v11;

    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = a4;
    a1->f0xc_64 = 0xffffffffffffffff;
    a1->f0x14_32 = 0xffffffff;
    a1->f0x18_32 = *(uint32_u *)&g_1425578e8;
    v1 = *(uint32_u *)&g_1425578e8;
    v2 = *(uint32_u *)&g_1425578ec;
    if (v1 != v2) {
        v3 = v1;
    } else {
        if (v2 != 0) {
            v4 = v2 << 1;
        } else {
            v4 = 16;
        }
        v5 = *(ptr_u *)&g_1425578d0;
        v6 = *(ptr_u *)&g_1425578e0;
        *(uint32_u *)&g_1425578ec = v4;
        *(uint64_u *)&g_1425578e0 = VCALL(v5, 2)(v5, (int64_t)v4 << 3, 261) /* likely */;
        v7 = *(uint32_u *)&g_1425578e8;
        if (v7 < 1) {
            v8 = __clobbered_r8;
            v9 = 0;
            v3 = v7;
        } else {
            v10 = 0;
            v11 = 0;
            do {
                v12 = v10 + 1;
                v8 = v11 + 8;
                *(uint64_u *)(v8 + *(uint64_u *)&g_1425578e0 - 8) = *(uint64_u *)(v6 + v11);
                v13 = *(uint32_u *)&g_1425578e8;
                v10 = v12;
                v11 = v8;
            } while (v10 < v13);
            v9 = (uint32_t)v12;
            v3 = v13;
        }
        if (v6 != NULL) {
            v14 = *(ptr_u *)&g_1425578d0;
            VCALL(v14, 5)(v14, v6, v8, v9) /* likely */;
            v3 = *(uint32_u *)&g_1425578e8;
        }
    }
    *(ptr_u *)(*(uint64_u *)&g_1425578e0 + ((int64_t)v3 << 3)) = a1;
    *(uint32_u *)&g_1425578e8 = *(uint32_u *)&g_1425578e8 + 1;
    a1->f0x1c_32 = 0xffffffff;
    a1->f0x20_32 = 0;
    return a1;
}
