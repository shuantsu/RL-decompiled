/* sub_1417a8180 @ 0x1417a8180
 * 230 bytes, 26 blocks, 56 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142075b40 "NX_SKIN_WIDTH"
 *   0x142075b50 "NX_DEFAULT_SLEEP_LIN_VEL_SQUARED"
 *   0x142075b78 "NX_DEFAULT_SLEEP_ANG_VEL_SQUARED"
 *   0x142075ba0 "NX_BOUNCE_THRESHOLD"
 *   0x142075bb8 "NX_DYN_FRICT_SCALING"
 *   0x142075bd0 "NX_STA_FRICT_SCALING"
 *   0x142075be8 "NX_MAX_ANGULAR_VELOCITY"
 *   0x142075c00 "NX_CONTINUOUS_CD"
 *   0x142075c18 "NX_ADAPTIVE_FORCE"
 *   0x142075c30 "NX_COLL_VETO_JOINTED"
 *   0x142075c48 "NX_TRIGGER_TRIGGER_CALLBACK"
 *   0x142075c68 "NX_CCD_EPSILON"
 *   0x142075c78 "NX_SOLVER_CONVERGENCE_THRESHOLD"
 *   0x142075c98 "NX_BBOX_NOISE_LEVEL"
 *   0x142075cb0 "NX_IMPLICIT_SWEEP_CACHE_SIZE"
 *   0x142075cd0 "NX_DEFAULT_SLEEP_ENERGY"
 *   (7 more)
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: i64@rax sub_1417a8180(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a8180 sub_1417a8180 (230 bytes)
// likely: the result (heuristic)
uint64_t sub_1417a8180(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 1;
    if (v1 > 99) {
        return (uint64_t)&g_141f45ceb;
    }
    switch ((uint64_t)v1) {
    case 0:
        return (uint64_t)"NX_SKIN_WIDTH";
    case 1:
        return (uint64_t)"NX_DEFAULT_SLEEP_LIN_VEL_SQUARED";
    case 2:
        return (uint64_t)"NX_DEFAULT_SLEEP_ANG_VEL_SQUARED";
    case 3:
        return (uint64_t)"NX_BOUNCE_THRESHOLD";
    case 4:
        return (uint64_t)"NX_DYN_FRICT_SCALING";
    case 5:
        return (uint64_t)"NX_STA_FRICT_SCALING";
    case 6:
        return (uint64_t)"NX_MAX_ANGULAR_VELOCITY";
    case 7:
        return (uint64_t)"NX_CONTINUOUS_CD";
    case 8:
        return (uint64_t)"NX_VISUALIZATION_SCALE";
    case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 70: case 71: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95:
        break;
    case 67:
        return (uint64_t)"NX_ADAPTIVE_FORCE";
    case 68:
        return (uint64_t)"NX_COLL_VETO_JOINTED";
    case 69:
        return (uint64_t)"NX_TRIGGER_TRIGGER_CALLBACK";
    case 72:
        return (uint64_t)"NX_CCD_EPSILON";
    case 73:
        return (uint64_t)"NX_SOLVER_CONVERGENCE_THRESHOLD";
    case 74:
        return (uint64_t)"NX_BBOX_NOISE_LEVEL";
    case 75:
        return (uint64_t)"NX_IMPLICIT_SWEEP_CACHE_SIZE";
    case 76:
        return (uint64_t)"NX_DEFAULT_SLEEP_ENERGY";
    case 77:
        return (uint64_t)"NX_CONSTANT_FLUID_MAX_PACKETS";
    case 78:
        return (uint64_t)"NX_CONSTANT_FLUID_MAX_PARTICLES_PER_STEP";
    case 96:
        return (uint64_t)"NX_FORCE_FIELD_CUSTOM_KERNEL_EPSILON";
    case 97:
        return (uint64_t)"NX_IMPROVED_SPRING_SOLVER";
    case 98:
        return (uint64_t)"NX_FAST_MASSIVE_BP_VOLUME_DELETION";
    case 99:
        return (uint64_t)"NX_LEGACY_JOINT_DRIVE";
    default:
        __unreachable();
    }
    return (uint64_t)&g_141f45ceb;
}
