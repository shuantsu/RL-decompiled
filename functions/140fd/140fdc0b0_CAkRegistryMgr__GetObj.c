/* class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t) @ 0x140fdc0b0
 * name: ?GetObj@CAkRegistryMgr@@QEAAPEAVCAkRegisteredObj@@_K@Z (symbol); C name CAkRegistryMgr__GetObj
 * 67 bytes, 9 blocks, 25 instructions; found by Export (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax CAkRegistryMgr__GetObj(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc0b0_0) == 52, "");

struct s_140fdc0b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdc0b0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc0b0_32) == 16, "");

// 0x140fdc0b0 CAkRegistryMgr__GetObj (67 bytes)
// likely: the result (heuristic)
void *CAkRegistryMgr__GetObj(struct s_140fdc0b0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_140fdc0b0_32 *v2;
    void *v3;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)((uint32_t)a2 % v1) << 3));
    for (;;) {
        if (v2 == NULL) {
            v3 = NULL;
            break;
        }
        if (v2->f0x8_64 == a2) {
            v3 = (void *)v2 + 16;
            break;
        }
        v2 = (struct s_140fdc0b0_32 *)v2->f0x0_64;
    }
    if (v3 != NULL) {
        return *(ptr_u *)v3;
    }
    return NULL;
}
