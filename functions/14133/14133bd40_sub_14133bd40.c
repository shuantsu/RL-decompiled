/* sub_14133bd40 @ 0x14133bd40
 * 394 bytes, 28 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133bd45 __chkstk
 * structure: 13 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bbc0 g_14251bbc0 read|write 8
 *   0x14251bbc8 g_14251bbc8 read|write 8
 *   0x14251bbd0 g_14251bbd0 read|write 8
 *   0x14251bbd8 g_14251bbd8 read|write 8
 *   0x14251bbe0 g_14251bbe0 read|write 8
 *   0x14251bbe8 g_14251bbe8 read|write 8
 *   0x14251bbf0 g_14251bbf0 read|write 8
 *   0x14251bbf8 g_14251bbf8 read|write 8
 *   0x14251bc00 g_14251bc00 read|write 8
 *   0x14251bc08 g_14251bc08 read|write 8
 * interface:
 *   signature: i32@rax sub_14133bd40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133bd40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133bd40_32) == 12, "");

// 0x14133bd40 sub_14133bd40 (394 bytes)
// likely: the result (heuristic)
int32_t sub_14133bd40(void *a1)
{
    uint32_t v1, v2, v14, v15;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_14133bd40_32 *v4;

    __chkstk();
    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 1;
    }
    v2 = v1;
    v3 = *(uint64_u *)&g_14251bbf0;
    v4 = a1 + 8;
    v5 = *(uint64_u *)&g_14251bbe0;
    v6 = *(uint64_u *)&g_14251bbe8;
    v7 = *(uint64_u *)&g_14251bc08;
    v8 = *(uint64_u *)&g_14251bc00;
    v9 = *(uint64_u *)&g_14251bbf8;
    v10 = *(uint64_u *)&g_14251bbd8;
    v11 = *(uint64_u *)&g_14251bbd0;
    v12 = *(uint64_u *)&g_14251bbc8;
    v13 = *(uint64_u *)&g_14251bbc0;
    do {
        v14 = v2 - 40;
        if (v14 > 10) goto continue_b24;
        switch ((int64_t)(int32_t)v14) {
        case 0:
            if (v13 == 0) {
                v13 = v4->f0x0_64;
            }
            break;
        case 1:
            if (v12 == 0) {
                v12 = v4->f0x0_64;
            }
            break;
        case 2:
            if (v11 == 0) {
                v11 = v4->f0x0_64;
            }
            break;
        case 3:
            if (v10 == 0) {
                v10 = v4->f0x0_64;
            }
            break;
        case 4:
            if (v9 == 0) {
                v9 = v4->f0x0_64;
            }
            break;
        case 5:
            if (v8 == 0) {
                v8 = v4->f0x0_64;
            }
            break;
        case 6:
            if (v7 == 0) {
                v7 = v4->f0x0_64;
            }
            break;
        case 7:
            break;
        case 8:
            if (v6 == 0) {
                v6 = v4->f0x0_64;
            }
            break;
        case 9:
            if (v5 == 0) {
                v5 = v4->f0x0_64;
            }
            break;
        case 10:
            if (v3 == 0) {
                v3 = v4->f0x0_64;
            }
            break;
        default:
            __unreachable();
        }
    continue_b24:
        v15 = v4->f0x8_32;
        v2 = v15;
        v4 = (void *)v4 + 16;
    } while (v2 != 0);
    *(uint64_u *)&g_14251bbe0 = v5;
    *(uint64_u *)&g_14251bbe8 = v6;
    *(uint64_u *)&g_14251bbf0 = v3;
    *(uint64_u *)&g_14251bbf8 = v9;
    *(uint64_u *)&g_14251bc00 = v8;
    *(uint64_u *)&g_14251bc08 = v7;
    *(uint64_u *)&g_14251bbc0 = v13;
    *(uint64_u *)&g_14251bbc8 = v12;
    *(uint64_u *)&g_14251bbd0 = v11;
    *(uint64_u *)&g_14251bbd8 = v10;
    return 1;
}
