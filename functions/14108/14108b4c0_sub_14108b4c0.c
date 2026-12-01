/* sub_14108b4c0 @ 0x14108b4c0
 * 298 bytes, 10 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108b4f9 AkTlsGetValue
 *   0x14108b511 sub_14108a700
 *   0x14108b51b AkTlsSetValue
 *   0x14108b5a3 sub_14108a4f0
 *   0x14108b5bd AkTlsFreeSlot
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518ed0 g_142518ed0 write|addr|indexed 4
 *   0x142519360 g_142519360 read|write|addr|indexed 8
 *   0x142519368 g_142519368 read|write|addr|indexed 4,8
 *   0x142519370 g_142519370 read|write|addr|indexed 8
 *   0x142519378 g_142519378 addr
 *   0x1425194f0 g_1425194f0 write|addr|indexed 4
 *   0x142519b50 g_142519b50 read|write|addr|indexed 4
 * interface:
 *   signature: void sub_14108b4c0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108a700_1; /* likely: accessed elsewhere (types.h) */

struct s_14108b4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108b4c0_32) == 60, "");

struct s_14108b4c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3336];
    uint64_t f0xd08_64; /* struct s_14108b4c0_33 * */
    uint8_t _pad_0xd10[12];
    uint32_t f0xd1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108b4c0_33) == 3360, "");

// 0x14108b4c0 sub_14108b4c0 (298 bytes)
// likely: that there is no result (heuristic)
void sub_14108b4c0(int32_t a1)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v10;
    struct s_14108a700_1 *v3;
    void *v9;
    struct s_14108b4c0_33 *v11, *v12;

    v1 = a1;
    v2 = (v1 << 2) + (uint64_t)g_142519b50;
    v3 = (struct s_14108a700_1 *)AkTlsGetValue(*(uint32_u *)v2);
    if (v3 != NULL) {
        sub_14108a700((uint32_t)a1, v3, 0, 1);
    }
    AkTlsSetValue(*(uint32_u *)v2, 0);
    v4 = v1 * 1592;
    v5 = v4 + (uint64_t)g_142519360;
    if (*(uint64_u *)v5 != 0) {
        v6 = v4 + (uint64_t)g_142519368;
        v7 = v4 + (uint64_t)g_142519370;
        v8 = *(uint64_u *)v7 + 56;
        *(uint32_u *)v8 = *(uint32_u *)v8 - *(uint32_u *)v6;
        *(uint64_u *)v7 = 0;
        *(uint64_u *)v6 = 0;
        *(uint64_u *)v5 = 0;
    }
    *(uint32_u *)(g_1425194f0 + v4) = 0;
    v9 = (void *)&g_142519378 + v4;
    v10 = 47;
    do {
        v11 = *(ptr_u *)v9;
        if (v11 == NULL) goto continue_b8;
        do {
            v12 = (struct s_14108b4c0_33 *)v11->f0xd08_64;
            v11->f0xd1c_32 = 1;
            sub_14108a4f0((uint32_t)a1, v11);
            v11 = v12;
        } while (v11 != NULL);
    continue_b8:
        v9 = v9 + 8;
        v10 = v10 - 1;
    } while (v10 != 0);
    AkTlsFreeSlot(*(uint32_u *)v2);
    *(uint32_u *)v2 = 0;
    *(uint32_u *)(g_142518ed0 + v4) = 0;
    return;
}
