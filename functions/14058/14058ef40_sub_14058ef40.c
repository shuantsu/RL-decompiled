/* sub_14058ef40 @ 0x14058ef40
 * 97 bytes, 9 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14058ef40(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08348; /* likely: a class, its layout is in types.h; fields used here: f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64, f0x190_64 */

// 0x14058ef40 sub_14058ef40 (97 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14058ef40(struct class_141c08348 *a1, uint32_t a2)
{
    void *v1;

    if (a2 > 5) {
        return NULL;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        return (void *)a1->f0x168_64;
    case 1:
        return (void *)a1->f0x170_64;
    case 2:
        return (void *)a1->f0x178_64;
    case 3:
        return (void *)a1->f0x180_64;
    case 4:
        return (void *)a1->f0x188_64;
    case 5:
        v1 = (void *)a1->f0x190_64;
        break;
    default:
        __unreachable();
    }
    return v1;
}
