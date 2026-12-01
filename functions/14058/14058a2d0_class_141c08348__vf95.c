/* class_141c08348::vf95 @ 0x14058a2d0
 * name: class_141c08348::vf95 (vtable); C name class_141c08348__vf95
 * 175 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058a356 (indirect)
 * structure: 2 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c08348 (slot 95, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 95 of 0x141c08348 vtable_141c08348 [code]
 * interface:
 *   signature: i32@rax class_141c08348__vf95(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08348; /* likely: a class, its layout is in types.h; fields used here: f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64, f0x190_64 */

// 0x14058a2d0 class_141c08348__vf95 (175 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t class_141c08348__vf95(struct class_141c08348 *this, uint32_t a2)
{
    uint32_t v1, v2, v4;
    void *v3;

    v1 = 0;
    v2 = 0;
    do {
        switch ((int64_t)(int32_t)v1) {
        case 0:
            v3 = (void *)this->f0x168_64;
            break;
        case 1:
            v3 = (void *)this->f0x170_64;
            break;
        case 2:
            v3 = (void *)this->f0x178_64;
            break;
        case 3:
            v3 = (void *)this->f0x180_64;
            break;
        case 4:
            v3 = (void *)this->f0x188_64;
            break;
        case 5:
            v3 = (void *)this->f0x190_64;
            break;
        default:
            __unreachable();
        }
        if (v3 != NULL) {
            v2 = v2 + (uint32_t)VCALL(v3, 95)(v3, a2) /* likely */;
        }
        v4 = v1 + 1;
        v1 = v4;
    } while (v1 < 6);
    return v2;
}
