/* sub_1413c31f0 @ 0x1413c31f0
 * 469 bytes, 24 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c3289 SetErrorMode (import)
 *   0x1413c32ab sub_1413987a0
 *   0x1413c32c5 (indirect)
 *   0x1413c32de sub_1413979f0
 *   0x1413c32ef sub_1413979f0
 *   0x1413c3300 _wfopen_s (import)
 *   0x1413c3312 (indirect)
 *   0x1413c3323 rewind (import)
 *   0x1413c333c _errno (import)
 *   0x1413c3350 _errno (import)
 *   0x1413c335a _errno (import)
 *   0x1413c3364 _errno (import)
 *   0x1413c33a8 SetErrorMode (import)
 *   0x1413c33bb __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420104d8 "rb"
 *   0x1420104dc "w+b"
 *   0x1420104e0 "wb"
 *   0x1420104e4 "a+b"
 *   0x1420104e8 "ab"
 *   0x1420104ec "r+b"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142010438 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413c31f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010438; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_8, f0x20_64, f0x28_32, f0x2c_32, f0x30_32 */

// 0x1413c31f0 sub_1413c31f0 (469 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c31f0(struct class_142010438 *this)
{
    uint8_t v1;
    uint64_t v2, v3, v6, v7, v11, v12;
    uint32_t v4, v5;
    void *v8, *v9, *v10, *v14;
    bool v13;
    uint32_t local_44;
    uint8_t local_40[32];

    v1 = this->f0x28_32;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            v2 = (v1 & 2) == 0 ? (uint64_t)"rb" : (uint64_t)"r+b";
        } else {
            v2 = (v1 & 1) == 0 ? (uint64_t)"ab" : (uint64_t)"a+b";
        }
    } else {
        v2 = (v1 & 1) == 0 ? (uint64_t)"wb" : (uint64_t)"w+b";
    }
    v3 = this->f0x10_64 & 0xfffffffffffffffc;
    if (v3 == -12 || *(uint8_t *)(v3 + 12) == 0 || *(uint8_t *)(v3 + 13) != 58) {
        v4 = 0;
        v5 = local_44;
    } else {
        SetErrorMode(1, /*out rax*/ &v6) /* likely */;
        v4 = 1;
        v5 = v6;
    }
    v7 = sub_1413987a0((this->f0x10_64 & 0xfffffffffffffffc) + 12, 0xffffffffffffffff);
    v8 = *(ptr_u *)&g_14251f348;
    v9 = (void *)VCALL(v8, 10)(v8, (v7 << 1) + 2, 0) /* likely */;
    sub_1413979f0(v9, (this->f0x10_64 & 0xfffffffffffffffc) + 12, 0xffffffffffffffff);
    sub_1413979f0(local_40, v2, 0xffffffffffffffff);
    _wfopen_s((void *)this + 32, v9, local_40) /* likely */;
    v10 = *(ptr_u *)&g_14251f348;
    v11 = VCALL(v10, 12)(v10, v9) /* likely */;
    v12 = this->f0x20_64;
    if (v12 != 0) {
        v11 = rewind(v12) /* likely */;
    }
    v13 = this->f0x20_64 != 0;
    this->f0x18_8 = v13;
    if (v13) {
        this->f0x2c_32 = 0;
        v14 = (void *)((v11 & 0xffffffffffffff00) | (uint8_t)v13);
    } else {
        v14 = (void *)_errno() /* likely */;
        if (*(uint32_u *)v14 != 2) {
            v14 = (void *)_errno() /* likely */;
            if (*(uint32_u *)v14 == 13) {
                this->f0x2c_32 = 4098;
            } else {
                v14 = (void *)_errno() /* likely */;
                if (*(uint32_u *)v14 == 1) {
                    this->f0x2c_32 = 4098;
                } else {
                    v14 = (void *)_errno() /* likely */;
                    this->f0x2c_32 = (uint32_t)(*(uint32_u *)v14 == 28) + 4099;
                }
            }
        } else {
            this->f0x2c_32 = 4097;
        }
    }
    this->f0x30_32 = 0;
    if (v4 != 0) {
        v14 = (void *)SetErrorMode(v5) /* likely */;
    }
    return (uint64_t)v14;
}
