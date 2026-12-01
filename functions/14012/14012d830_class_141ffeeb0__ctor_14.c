/* class_141ffeeb0::class_141ffeeb0 (14) @ 0x14012d830
 * name: class_141ffeeb0::class_141ffeeb0 (14) (vtable); C name class_141ffeeb0__ctor_14
 * 185 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14012d8f0, unwind sub_14012d910
 * calls:
 *   0x14012d872 sub_14008fb20
 *   0x14012d882 class_141c3bf80::class_141c3bf80 (2)
 *   0x14012d8c7 sub_1417096b8
 *   0x14012d8e1 _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142006a28 "PK_Signer: key too short for this signature scheme"
 * globals:
 *   0x141ffeeb0 g_141ffeeb0 stored
 * constructor candidate of class_141ffeeb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ffeeb0__ctor_14(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffeeb0; /* likely: a class, its layout is in types.h */

// 0x14012d830 class_141ffeeb0__ctor_14 (185 bytes)
// likely: the result (heuristic)
struct class_141ffeeb0 *class_141ffeeb0__ctor_14(struct class_141ffeeb0 *this)
{
    uint64_t r8; // = r8 at entry
    uint64_t v1, v3;
    void *v2, *v4, *v5;
    uint8_t local_40[8];
    uint8_t local_30[16];
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 15;
    *(uint8_t *)local_40 = 0;
    sub_14008fb20(local_40, 50, r8, "PK_Signer: key too short for this signature scheme") /* likely */;
    class_141c3bf80__ctor_2((struct class_141c3bf80 *)this, 6, local_40);
    this->vt = (void *)&g_141ffeeb0;
    v1 = *(uint64_u *)&local_30[8];
    if (v1 < 16) {
        this->vt = (void *)&g_141ffeeb0;
        return this;
    }
    v2 = *(ptr_u *)local_40;
    v3 = v1 + 1;
    if (v3 >= 4096) {
        v4 = v2 - 8;
        v5 = v4 - *(uint64_u *)v4;
        if ((uint64_t)v5 > 31) {
            _invalid_parameter_noinfo_noreturn(v5, v3) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    this->vt = (void *)&g_141ffeeb0;
    return this;
}
