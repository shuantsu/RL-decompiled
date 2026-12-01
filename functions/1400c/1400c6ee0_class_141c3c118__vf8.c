/* class_141c3c118::vf8 @ 0x1400c6ee0
 * name: class_141c3c118::vf8 (vtable); C name class_141c3c118__vf8
 * 408 bytes, 17 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c7080
 * calls:
 *   0x1400c6f17 (indirect)
 *   0x1400c6fc1 free (import)
 *   0x1400c6fce sub_140092130
 *   0x1400c7045 sub_14008fb20
 *   0x1400c7056 class_141c3bf80::class_141c3bf80 (2)
 *   0x1400c7071 _CxxThrowException (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200057e "FilterWithBufferedInput: invalid buffer size"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca10 g_14229ca10 arg
 * class: class_141c3c118 (slot 8, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 8 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 8 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c118__vf8(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf11 at 0x1400c6092, through class_141c3c118::vf8
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x40_64, f0x48_8, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

struct class_141ffeec8; /* likely: a class, its layout is in types.h */

// 0x1400c6ee0 class_141c3c118__vf8 (408 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141c3c118__vf8(struct class_141c3c118 *this, struct class_141ffeec8 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    void *v4, *v9;
    uint64_t local_90;
    uint8_t local_50;
    uint128_t local_40;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    this->vt->vf52(this, a2, (void *)this + 48, (void *)this + 56, (void *)this + 64) /* likely */;
    v1 = this->f0x30_64;
    if (v1 != -1) {
        if (this->f0x38_64 != 0 && this->f0x40_64 != -1) {
            v2 = this->f0x60_64;
            v3 = this->f0x68_64;
            if (v2 != v1) {
                if (v2 != 0) {
                    v4 = (void *)(v3 + v2);
                    v5 = v2 & 7;
                    if (v5 == 0) {
                        v6 = v2;
                    } else {
                        v7 = 0;
                        do {
                            v4 = v4 - 1;
                            *(uint8_t *)v4 = 0;
                            v7 = v7 + 1;
                        } while (v5 != v7);
                        v6 = v2 - v7;
                    }
                    if (v2 - 1 >= 7) {
                        v8 = 0;
                        do {
                            v9 = v4 + v8;
                            *(uint8_t *)(v9 - 1) = 0;
                            *(uint8_t *)(v9 - 2) = 0;
                            *(uint8_t *)(v9 - 3) = 0;
                            *(uint8_t *)(v9 - 4) = 0;
                            *(uint8_t *)(v9 - 5) = 0;
                            *(uint8_t *)(v9 - 6) = 0;
                            *(uint8_t *)(v9 - 7) = 0;
                            *(uint8_t *)(v9 - 8) = 0;
                            v8 = v8 - 8;
                        } while (-v6 != v8);
                    }
                }
                free(v3) /* likely */;
                if (v1 == 0) {
                    v3 = 0;
                } else {
                    v3 = sub_140092130(v1) /* likely */;
                }
            }
            this->f0x68_64 = v3;
            this->f0x60_64 = v1;
            this->f0x58_64 = 0xffffffffffffffff;
            this->f0x70_64 = 1;
            this->f0x78_64 = v1;
            this->f0x80_64 = 0;
            this->f0x88_64 = v3;
            this->f0x48_8 = 0;
            return;
        }
    }
    local_40 = u128(0xf, 0x0);
    local_50 = 0;
    sub_14008fb20(&local_50, 44, __noarg, "FilterWithBufferedInput: invalid buffer size") /* likely */;
    class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_90, 1, &local_50);
    local_90 = (uint64_t)&g_141c3bf80;
    _CxxThrowException(&local_90, &g_14229ca10) /* likely */;
    __trap("ud");
}
